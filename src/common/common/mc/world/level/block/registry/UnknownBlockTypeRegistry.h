#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/registry/IUnknownBlockTypeRegistry.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockType;
class CompoundTag;
// clang-format on

class UnknownBlockTypeRegistry : public ::IUnknownBlockTypeRegistry {
public:
    // UnknownBlockTypeRegistry inner types define
    using UnknownBlockLookupMap = ::std::map<uint64, ::std::unique_ptr<::BlockType>>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::mutex                                       mMutex;
    ::std::map<uint64, ::std::unique_ptr<::BlockType>> mUnknownBlockLookupMap;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~UnknownBlockTypeRegistry() /*override*/;

    virtual ::Block const& getUnknownBlock(::CompoundTag const& serId) /*override*/;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Block const& $getUnknownBlock(::CompoundTag const& serId);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
