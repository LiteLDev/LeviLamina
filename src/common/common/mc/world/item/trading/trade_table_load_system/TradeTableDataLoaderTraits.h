#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/deps/resource_processing/category/SharedSlicesTraits.h"
#include "mc/deps/resource_processing/category/TraitsMerger.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace TradeTableLoadSystem { struct LegacyTraits; }
#endif
// clang-format on

namespace TradeTableLoadSystem {

#if !defined(LL_PLAT_A)
struct TradeTableDataLoaderTraits
: public ::Bedrock::Resources::TraitsMerger<
      ::TradeTableLoadSystem::LegacyTraits,
      ::Bedrock::Resources::SharedSlicesTraits<(::Bedrock::Resources::ResourceCategory)4>,
      &TradeTableLoadSystem::TradeTableDataLegacySlice::upgrade>
#else
struct TradeTableDataLoaderTraits : public ::ll::UntypedStorage<1, 1>
#endif
{
};

} // namespace TradeTableLoadSystem
