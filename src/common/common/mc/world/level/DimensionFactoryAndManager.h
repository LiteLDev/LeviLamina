#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/UniqueOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class DimensionFactory;
class DimensionManager;
// clang-format on

struct DimensionFactoryAndManager {
public:
    // member variables
    // NOLINTBEGIN
    ::gsl::not_null<::Bedrock::UniqueOwnerPointer<::DimensionFactory>> mDimensionFactory;
    ::gsl::not_null<::Bedrock::UniqueOwnerPointer<::DimensionManager>> mDimensionManager;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI DimensionFactoryAndManager(
        ::Bedrock::UniqueOwnerPointer<::DimensionFactory> factory,
        ::Bedrock::UniqueOwnerPointer<::DimensionManager> manager
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DimensionFactoryAndManager(
        ::Bedrock::UniqueOwnerPointer<::DimensionFactory> factory,
        ::Bedrock::UniqueOwnerPointer<::DimensionManager> manager
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DimensionFactoryAndManager();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::Bedrock::UniqueOwnerPointer<::DimensionFactory> factory,
        ::Bedrock::UniqueOwnerPointer<::DimensionManager> manager
    );
#endif
    // NOLINTEND
};
