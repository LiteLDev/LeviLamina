#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class FeaturePlacementFailureLog;
namespace Bedrock { class StaticOptimizedString; }
// clang-format on

class FeaturePlacementFailureLogProxy : public ::ll::IndirectReturn<FeaturePlacementFailureLogProxy> {
public:
    // member variables
    // NOLINTBEGIN
    ::FeaturePlacementFailureLog* mLogger;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit FeaturePlacementFailureLogProxy(::FeaturePlacementFailureLog& logger);
#endif

    MCNAPI void logFailure(::Bedrock::StaticOptimizedString source, ::Bedrock::StaticOptimizedString message) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FeaturePlacementFailureLogProxy() = default;

#if !defined(LL_PLAT_A)
    explicit FeaturePlacementFailureLogProxy(::FeaturePlacementFailureLog& logger);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::FeaturePlacementFailureLog& logger);
#endif
    // NOLINTEND
};
