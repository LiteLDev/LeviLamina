#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/registry/ItemRegistryRef.h"

// auto generated forward declare list
// clang-format off
class ItemRegistry;
// clang-format on

class ItemRegistryManager {
public:
    // ItemRegistryManager inner types declare
    // clang-format off
    class ScopedItemRegistry;
    // clang-format on

    // ItemRegistryManager inner types define
    class ScopedItemRegistry {
    public:
        // member variables
        // NOLINTBEGIN
        bool              mIsSet;
        ::ItemRegistryRef mPreviousRegistry;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI explicit ScopedItemRegistry(::ItemRegistryRef registryRef);
#endif

        LL_PLATVAL_CA(MCAPI, MCNAPI) explicit ScopedItemRegistry(::std::weak_ptr<::ItemRegistry> registry);

        LL_PLATVAL_CA(MCAPI, MCNAPI) ~ScopedItemRegistry();

        MCNAPI void _reset();

        MCNAPI void construct(::ItemRegistryRef registryRef);
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ScopedItemRegistry() = default;

        ScopedItemRegistry(::ItemRegistryManager::ScopedItemRegistry const&) = default;

        ScopedItemRegistry(::ItemRegistryManager::ScopedItemRegistry&&) = default;

#if !defined(LL_PLAT_A)
        explicit ScopedItemRegistry(::ItemRegistryRef registryRef);
#endif

        ::ItemRegistryManager::ScopedItemRegistry&
        operator=(::ItemRegistryManager::ScopedItemRegistry const&) = default;

        ::ItemRegistryManager::ScopedItemRegistry& operator=(::ItemRegistryManager::ScopedItemRegistry&&) = default;
        // NOLINTEND

    public:
        // static functions
        // NOLINTBEGIN
        MCNAPI static ::std::shared_ptr<void> create(::ItemRegistryRef registryRef);
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(::ItemRegistryRef registryRef);
#endif

        LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::std::weak_ptr<::ItemRegistry> registry);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
        // NOLINTEND
    };

public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::ItemRegistryRef getItemRegistry();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::weak_ptr<::ItemRegistry>& mThreadLocalRegistry();
    // NOLINTEND
};
