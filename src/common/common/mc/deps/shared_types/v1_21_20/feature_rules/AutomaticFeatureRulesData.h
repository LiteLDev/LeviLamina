#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_21_10/scatter_params/ScatterParamsData.h"
#include "mc/deps/shared_types/v1_21_20/feature_rules/AutomaticFeatureRuleConditions.h"
#include "mc/deps/shared_types/v1_21_20/feature_rules/AutomaticFeatureRuleDescription.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_21_20 {

struct AutomaticFeatureRulesData {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_21_20::AutomaticFeatureRuleDescription    mDescription;
    ::SharedTypes::v1_21_20::AutomaticFeatureRuleConditions     mConditions;
    ::std::optional<::SharedTypes::v1_21_10::ScatterParamsData> mDistribution;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~AutomaticFeatureRulesData();

#if !defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v1_21_20::AutomaticFeatureRulesData&
    operator=(::SharedTypes::v1_21_20::AutomaticFeatureRulesData const&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI AutomaticFeatureRulesData(::SharedTypes::v1_21_20::AutomaticFeatureRulesData const&);

    MCNAPI ::SharedTypes::v1_21_20::AutomaticFeatureRulesData&
    operator=(::SharedTypes::v1_21_20::AutomaticFeatureRulesData&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AutomaticFeatureRulesData();
    AutomaticFeatureRulesData(AutomaticFeatureRulesData const&);
#endif

#if defined(LL_PLAT_A)
    AutomaticFeatureRulesData& operator=(AutomaticFeatureRulesData const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_21_20::AutomaticFeatureRulesData const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_20
