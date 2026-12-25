#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/containers/ContainerEnumName.h"
#include "mc/world/inventory/simulation/validation/ContainerScreenValidatorBase.h"

// auto generated forward declare list
// clang-format off
class ContainerValidationCommitObject;
class ItemStack;
// clang-format on

class FurnaceContainerScreenValidator : public ::ContainerScreenValidatorBase {
public:
    // FurnaceContainerScreenValidator inner types declare
    // clang-format off
    struct ExperienceRewards;
    // clang-format on

    // FurnaceContainerScreenValidator inner types define
    struct ExperienceRewards {
    public:
        // member variables
        // NOLINTBEGIN
        int mLastItemRemovedExperienceReward;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::FurnaceContainerScreenValidator::ExperienceRewards> mExperienceRewards;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ::std::shared_ptr<::ContainerValidationCommitObject>
    postCommitItemRemoved(::ContainerEnumName containerEnumName, int slot, ::ItemStack const& item) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::std::shared_ptr<::ContainerValidationCommitObject> postCommitItemRemoved(
        ::ContainerEnumName const containerEnumName,
        int const                 slot,
        ::ItemStack const&        item
    ) /*override*/;
#endif

    virtual ~FurnaceContainerScreenValidator() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI FurnaceContainerScreenValidator();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::std::shared_ptr<::ContainerValidationCommitObject>
    $postCommitItemRemoved(::ContainerEnumName containerEnumName, int slot, ::ItemStack const& item);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::shared_ptr<::ContainerValidationCommitObject>
    $postCommitItemRemoved(::ContainerEnumName const containerEnumName, int const slot, ::ItemStack const& item);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
