#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Profile::Whisker { struct ScopeData; }
// clang-format on

namespace Bedrock::Profile::Whisker::SlotMerge {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI void AccumulateIdenticalSlots(
    ::std::vector<::Bedrock::Profile::Whisker::ScopeData>&                                         merged,
    ::gsl::span<::gsl::span<::gsl::not_null<::Bedrock::Profile::Whisker::ScopeData const*>> const> slotLists
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void AccumulateIdenticalSlots(
    ::std::vector<::Bedrock::Profile::Whisker::ScopeData>&                                         merged,
    ::gsl::span<::gsl::span<::gsl::not_null<::Bedrock::Profile::Whisker::ScopeData const*>> const> slotLists
);
#endif
// NOLINTEND

} // namespace Bedrock::Profile::Whisker::SlotMerge
