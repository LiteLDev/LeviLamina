#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/resource_processing/category/TraitsMerger.h"

// auto generated forward declare list
// clang-format off
namespace ItemLoaderTraits { struct Legacy; }
namespace ItemLoaderTraits { struct Modern; }
// clang-format on

namespace ItemLoaderTraits {

struct MergedTraits
: public ::Bedrock::Resources::
      TraitsMerger<::ItemLoaderTraits::Legacy, ::ItemLoaderTraits::Modern, &ItemComprehensiveLoadResult::upgrade> {};

} // namespace ItemLoaderTraits
