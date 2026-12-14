#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/nbt/CompoundTag.h"
#include "mc/world/item/registry/ItemVersion.h"

// auto generated forward declare list
// clang-format off
class ItemRegistryRef;
// clang-format on

struct ItemData {
public:
    // member variables
    // NOLINTBEGIN
    ::HashedString mName;
    short          mId;
    bool           mIsComponentBased;
    ::ItemVersion  mItemVersion;
    ::CompoundTag  mComponentData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ItemData();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ItemData() = default;

    ItemData(::HashedString, short, bool, ::ItemVersion, ::CompoundTag&&);

    ItemData(::ItemData const&) = default;

    ItemData(::ItemData&&) = default;

    ::ItemData& operator=(::ItemData const&) = default;

    ::ItemData& operator=(::ItemData&&) = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI static ::std::vector<::ItemData> fromItemRegistry(::ItemRegistryRef itemRegistry);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::vector<::ItemData> fromItemRegistry(::ItemRegistryRef const itemRegistry);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
