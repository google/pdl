// Copyright 2026 Google LLC
//
// Licensed under the Apache License, Version 2.0 (the "License");
// you may not use this file except in compliance with the License.
// You may obtain a copy of the License at
//
//     https://www.apache.org/licenses/LICENSE-2.0
//
// Unless required by applicable law or agreed to in writing, software
// distributed under the License is distributed on an "AS IS" BASIS,
// WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
// See the License for the specific language governing permissions and
// limitations under the License.

use pdl_derive::pdl;
use pdl_runtime::Packet;

#[test]
fn finds_a_grammar_beside_the_rust_source() {
    #[pdl("local_packet.pdl")]
    mod grammar {}

    let packet = grammar::LocalPacket { value: 42 };
    assert_eq!(packet.encode_to_vec().unwrap(), [42]);
}

#[test]
fn prefers_the_crate_root_when_both_paths_exist() {
    #[pdl("src/test_valid.pdl")]
    mod grammar {}

    let packet = grammar::Prout { x: 42 };
    assert_eq!(packet.encode_to_vec().unwrap(), [42]);
}

#[test]
fn falls_back_when_a_crate_root_path_component_is_a_file() {
    // At crate root, src/test_parser_error.pdl is a file. Here it is a directory.
    #[pdl("src/test_parser_error.pdl/nested_packet.pdl")]
    mod grammar {}

    let packet = grammar::NestedPacket { value: 42 };
    assert_eq!(packet.encode_to_vec().unwrap(), [42]);
}
