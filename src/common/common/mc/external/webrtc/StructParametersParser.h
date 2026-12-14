#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc::struct_parser_impl { struct MemberParameter; }
// clang-format on

namespace webrtc {

class StructParametersParser {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnkceca06;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit StructParametersParser(::std::vector<::webrtc::struct_parser_impl::MemberParameter> members);

    MCNAPI ::std::string Encode() const;

    MCNAPI void Parse(::std::string_view src);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StructParametersParser& operator=(StructParametersParser const&);
    StructParametersParser();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::vector<::webrtc::struct_parser_impl::MemberParameter> members);
    // NOLINTEND
};

} // namespace webrtc
