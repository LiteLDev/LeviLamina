#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc::struct_parser_impl {

struct TypedMemberParser {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkd8a3d2;
    ::ll::UntypedStorage<8, 8> mUnk6e7fcd;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TypedMemberParser& operator=(TypedMemberParser const&);
    TypedMemberParser();
#endif
    // NOLINTEND
};

} // namespace webrtc::struct_parser_impl
