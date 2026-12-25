#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace mce::framebuilder {

struct PointLightBudgetParameters {
public:
    // PointLightBudgetParameters inner types declare
    // clang-format off
    struct ScoringWeights;
    // clang-format on

    // PointLightBudgetParameters inner types define
    struct ScoringWeights {};
};

} // namespace mce::framebuilder

namespace mce::framebuilder {

// free functions
// NOLINTBEGIN
MCNAPI bool operator==(
    ::mce::framebuilder::PointLightBudgetParameters const&,
    ::mce::framebuilder::PointLightBudgetParameters const&
);
// NOLINTEND

} // namespace mce::framebuilder
