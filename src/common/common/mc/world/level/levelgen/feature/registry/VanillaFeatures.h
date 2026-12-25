#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BaseGameVersion;
class Experiments;
class FeatureRegistry;
class FeatureTypeFactory;
// clang-format on

namespace VanillaFeatures {

// functions
// NOLINTBEGIN
LL_PLATVAL_CA(MCAPI, MCNAPI) void registerFeatureTypes(::FeatureTypeFactory& typeFactories);

LL_PLATVAL_CA(MCAPI, MCNAPI)
void registerFeatures(
    ::FeatureRegistry&       registry,
    ::BaseGameVersion const& baseGameVersion,
    ::Experiments const&     experiment
);
// NOLINTEND

} // namespace VanillaFeatures
