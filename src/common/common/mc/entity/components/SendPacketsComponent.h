#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct SendPacketInfo;
struct SendPacketToOwnerInfo;
// clang-format on

struct SendPacketsComponent {
public:
    // SendPacketsComponent inner types define
#if !defined(LL_PLAT_A)
    using Variant = ::std::variant<::SendPacketInfo, ::SendPacketToOwnerInfo>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::variant<::SendPacketInfo, ::SendPacketToOwnerInfo>> mPacketsToSend;
    // NOLINTEND
};
