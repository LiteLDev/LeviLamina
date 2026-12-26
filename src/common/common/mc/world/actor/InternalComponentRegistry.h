#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"

// auto generated forward declare list
// clang-format off
class Actor;
class CompoundTag;
class DataLoadHelper;
// clang-format on

class InternalComponentRegistry {
public:
    // InternalComponentRegistry inner types declare
    // clang-format off
    struct ComponentInfo;
    // clang-format on

    // InternalComponentRegistry inner types define
    struct ComponentInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::function<void(::CompoundTag const&, ::CompoundTag&)> mLegacyDataConversionFunc;
        ::std::function<void(::Actor&, ::CompoundTag const&)>       mCreateAndLoadComponentFunc;
        ::std::function<void(::Actor const&, ::CompoundTag&)>       mSaveComponentFunc;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        LL_PLATVAL_CA(MCAPI, MCNAPI) ~ComponentInfo();

        LL_PLATVAL_CA(MCAPI, MCNAPI)::InternalComponentRegistry::ComponentInfo&
        operator=(::InternalComponentRegistry::ComponentInfo&&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ComponentInfo& operator=(ComponentInfo const&) = default;
        ComponentInfo()                                = default;
        ComponentInfo(ComponentInfo const&)            = default;
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        LL_PLATVAL_CA(LL_PLATVAL_SC(MCAPI, MCFOLD), MCNAPI) void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::HashedString, ::InternalComponentRegistry::ComponentInfo> mRegistry;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~InternalComponentRegistry();

    virtual void registerComponents();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void _initializeComponents(::Actor& owner, ::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void addComponentSaveData(::Actor const& owner, ::CompoundTag& tag);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void initializeComponents(::Actor& owner, ::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper) const;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::CompoundTag& _getOrCreateComponentScope(::CompoundTag& tag, ::std::string const& componentName);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::string const& INTERNAL_COMPONENTS();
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
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $registerComponents();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
