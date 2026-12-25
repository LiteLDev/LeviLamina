#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/inventory/network/TypedServerNetId.h"
#include "mc/world/item/NetworkItemInstanceDescriptor.h"

// auto generated forward declare list
// clang-format off
struct CreativeItemNetIdTag;
// clang-format on

struct CreativeItemEntryPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::CreativeItemNetId             mCreativeItemNetId;
    ::NetworkItemInstanceDescriptor mItemDescriptor;
    uint                            mGroupIndex;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI CreativeItemEntryPayload(::CreativeItemEntryPayload const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CreativeItemEntryPayload() = default;

    CreativeItemEntryPayload(::CreativeItemNetId, ::NetworkItemInstanceDescriptor, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CreativeItemEntryPayload& operator=(CreativeItemEntryPayload const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::CreativeItemEntryPayload const&);
#endif
    // NOLINTEND
};
