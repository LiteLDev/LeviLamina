#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/inventory/simulation/ContainerScreenRequestActionType.h"
#if defined(LL_PLAT_A)
#include "mc/world/inventory/simulation/ContainerValidationOperationType.h"
#endif
#include "mc/world/inventory/simulation/ContainerValidationOutcome.h"

// auto generated forward declare list
// clang-format off
struct ContainerValidationOperation;
// clang-format on

struct ContainerValidationResult {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ContainerValidationOperation> mOperations;
    ::ContainerValidationOutcome                  mOutcome;
    ::ContainerScreenRequestActionType            mRequestActionType;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ContainerValidationResult(::ContainerValidationOutcome const outcome);
#endif

    MCNAPI ~ContainerValidationResult();

#if defined(LL_PLAT_A)
    MCNAPI bool isSuccess() const;

    MCNAPI ::ContainerValidationOperation const* tryGetOperation(::ContainerValidationOperationType type) const;

    MCNAPI ::ContainerValidationResult& operator=(::ContainerValidationResult&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ContainerValidationResult(
        ::std::vector<::ContainerValidationOperation>&&,
        ::ContainerValidationOutcome,
        ::ContainerScreenRequestActionType
    );
#endif

#if defined(LL_PLAT_A)
    ContainerValidationResult(
        ::std::vector<::ContainerValidationOperation>&&,
        ::ContainerValidationOutcome const,
        ::ContainerScreenRequestActionType const
    );
#endif

#if !defined(LL_PLAT_A)
    explicit ContainerValidationResult(::ContainerValidationOutcome outcome);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ContainerValidationResult();
#endif

#if defined(LL_PLAT_A)
    ContainerValidationResult& operator=(ContainerValidationResult const&);
    ContainerValidationResult();
    ContainerValidationResult(ContainerValidationResult const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ContainerValidationOutcome const outcome);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
