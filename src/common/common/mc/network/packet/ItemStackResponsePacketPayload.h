#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct ItemStackResponseInfo;
// clang-format on

struct ItemStackResponsePacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ItemStackResponseInfo> mResponses;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ItemStackResponsePacketPayload(::std::vector<::ItemStackResponseInfo>&& responses);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ItemStackResponsePacketPayload() = default;

#if !defined(LL_PLAT_A)
    explicit ItemStackResponsePacketPayload(::std::vector<::ItemStackResponseInfo>&& responses);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::vector<::ItemStackResponseInfo>&& responses);
#endif
    // NOLINTEND
};
