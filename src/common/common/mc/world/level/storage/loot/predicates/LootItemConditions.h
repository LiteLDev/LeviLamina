#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class LootItemCondition;
#if defined(LL_PLAT_A)
class LootTableContext;
class Random;
#endif
namespace Json { class Value; }
// clang-format on

class LootItemConditions {
public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool allApply(
        ::std::vector<::std::unique_ptr<::LootItemCondition>> const& predicates,
        ::Random&                                                    random,
        ::LootTableContext&                                          context
    );
#endif

    MCNAPI static ::std::vector<::std::unique_ptr<::LootItemCondition>>
    deserialize(::Json::Value object, bool usingUpcomingCreatorFeaturesExperiment);
    // NOLINTEND
};
