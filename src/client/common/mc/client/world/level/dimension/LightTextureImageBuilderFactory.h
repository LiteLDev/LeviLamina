#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BaseLightTextureImageBuilder;
class Level;
class Scheduler;
template <typename T0, typename... T1> class Factory;
// clang-format on

namespace LightTextureImageBuilderFactory {

// functions
// NOLINTBEGIN
MCNAPI void registerCustomDimensionLightImageBuilder(
    ::Factory<::BaseLightTextureImageBuilder, ::Level&, ::Scheduler&>& builderFactory,
    ::std::string_view                                                 dimensionName
);

MCNAPI void
registerLightImageBuilders(::Factory<::BaseLightTextureImageBuilder, ::Level&, ::Scheduler&>& builderFactory);
// NOLINTEND

} // namespace LightTextureImageBuilderFactory
