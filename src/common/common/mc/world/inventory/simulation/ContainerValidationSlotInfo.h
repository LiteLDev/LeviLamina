#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/inventory/simulation/ContainerValidationSlotData.h"

// auto generated forward declare list
// clang-format off
class ContainerValidationBase;
class SimpleSparseContainer;
// clang-format on

struct ContainerValidationSlotInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ContainerValidationSlotData                      mSlotData;
    ::std::shared_ptr<::SimpleSparseContainer>         mContainer;
    ::std::shared_ptr<::ContainerValidationBase const> mValidator;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) ~ContainerValidationSlotInfo();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ContainerValidationSlotInfo() = default;

    ContainerValidationSlotInfo(
        ::ContainerValidationSlotData const&,
        ::std::shared_ptr<::SimpleSparseContainer>,
        ::std::shared_ptr<::ContainerValidationBase const>
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $destructor();
#endif
    // NOLINTEND
};
