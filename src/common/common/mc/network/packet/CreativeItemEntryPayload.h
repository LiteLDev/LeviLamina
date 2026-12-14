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
    ::ll::UntypedStorage<4, 4>      mCreativeItemNetId;
    ::NetworkItemInstanceDescriptor mItemDescriptor;
    uint                            mGroupIndex;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CreativeItemEntryPayload() = default;

    CreativeItemEntryPayload(::CreativeItemNetId, ::NetworkItemInstanceDescriptor, uint);
    // NOLINTEND
};
