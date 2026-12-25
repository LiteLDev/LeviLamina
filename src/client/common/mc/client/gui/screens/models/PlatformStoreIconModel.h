#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/common/SubClientId.h"

class PlatformStoreIconModel {
public:
    // PlatformStoreIconModel inner types declare
    // clang-format off
    struct PlatformStoreIconVisibility;
    // clang-format on

    // PlatformStoreIconModel inner types define
    struct PlatformStoreIconVisibility {
    public:
        // member variables
        // NOLINTBEGIN
        bool mIsInGameBrowsing;
        bool mIsCheckoutInProgress;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::SubClientId                                                            mSubClientId;
    ::std::unique_ptr<::PlatformStoreIconModel::PlatformStoreIconVisibility> mIconVisibility;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit PlatformStoreIconModel(::SubClientId subClientId);
#endif

    MCNAPI ~PlatformStoreIconModel();

    MCNAPI void _updatePlatformStoreIcon();

#if defined(LL_PLAT_A)
    MCNAPI void setIsCheckoutInProgress(bool isCheckoutInProgress);

    MCNAPI void setIsInGameBrowsing(bool isInGameBrowsing);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PlatformStoreIconModel(::PlatformStoreIconModel const&) = default;

    PlatformStoreIconModel(::PlatformStoreIconModel&&) = default;

#if defined(LL_PLAT_C)
    explicit PlatformStoreIconModel(::SubClientId subClientId);
#endif

    ::PlatformStoreIconModel& operator=(::PlatformStoreIconModel const&) = default;

    ::PlatformStoreIconModel& operator=(::PlatformStoreIconModel&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlatformStoreIconModel();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool isIconVisible();
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static bool& sIsIconVisible();

    MCNAPI static ::std::
        unordered_map<::SubClientId, ::std::vector<::PlatformStoreIconModel::PlatformStoreIconVisibility*>>&
        sPlatformStoreIconVisibilityStacks();

    MCNAPI static ::std::mutex& sStacksMutex();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SubClientId subClientId);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
