#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Dimension;
struct DerivedDimensionArguments;
template <typename T0, typename T1> class OwnerPtrFactory;
// clang-format on

namespace VanillaDimensionFactory {

// functions
// NOLINTBEGIN
MCNAPI void registerDimensionTypes(::OwnerPtrFactory<::Dimension, ::DerivedDimensionArguments&&>& dimensionFactory);
// NOLINTEND

} // namespace VanillaDimensionFactory
