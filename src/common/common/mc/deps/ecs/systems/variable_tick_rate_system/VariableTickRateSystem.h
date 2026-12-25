#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/function_ref.h"

// auto generated forward declare list
// clang-format off
class EntityRegistry;
namespace Bedrock { template <typename T0> class typeid_t; }
namespace VariableTickRateSystem { struct VariableTickController; }
struct SystemCategory;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
// clang-format on

namespace VariableTickRateSystem {

// functions
// NOLINTBEGIN
MCNAPI void initVariableTickRateComponent(::EntityRegistry& registry);

MCNAPI void variableRealTick(
    ::VariableTickRateSystem::VariableTickController&                  controller,
    ::brstd::function_ref<void(::Bedrock::typeid_t<::SystemCategory>)> tickCategory
);

#if !defined(LL_PLAT_S)
MCNAPI void visitVariableCategories(::brstd::function_ref<void(::Bedrock::typeid_t<::SystemCategory>, uchar)> visitor);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createSetVariableTickRateSystem(uchar tickRate);

MCNAPI void variableSimTick(
    ::VariableTickRateSystem::VariableTickController&                  controller,
    ::brstd::function_ref<void(::Bedrock::typeid_t<::SystemCategory>)> tickCategory
);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::array<uchar, 20> const& TICK_TABLE();
// NOLINTEND

} // namespace VariableTickRateSystem
