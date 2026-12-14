#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/world/inventory/simulation/ContainerScreenActionResultData.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
struct ContainerScreenActionResultData;
#endif
struct ContainerValidationResult;
// clang-format on

struct ContainerScreenActionResult {
public:
    // member variables
    // NOLINTBEGIN
    bool                                                                mActionSucceeded;
    ::std::vector<::ContainerValidationResult>                          mValidationResults;
    ::std::vector<::std::shared_ptr<::ContainerScreenActionResultData>> mResultData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ContainerScreenActionResult();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI explicit ContainerScreenActionResult(::ContainerValidationResult const& validationResult);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void appendResult(::ContainerScreenActionResult const& result);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::shared_ptr<::ContainerScreenActionResultData const>
    tryGetResultData(::ContainerScreenActionResultData::Type type) const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ~ContainerScreenActionResult();
#endif

#if defined(LL_PLAT_A)
    MCNAPI ContainerScreenActionResult(::ContainerScreenActionResult const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ContainerScreenActionResult() = default;
#endif

    explicit ContainerScreenActionResult(bool);

#if defined(LL_PLAT_S)
    explicit ContainerScreenActionResult(::ContainerValidationResult const& validationResult);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ContainerScreenActionResult& operator=(ContainerScreenActionResult const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::ContainerValidationResult const& validationResult);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ContainerScreenActionResult const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
