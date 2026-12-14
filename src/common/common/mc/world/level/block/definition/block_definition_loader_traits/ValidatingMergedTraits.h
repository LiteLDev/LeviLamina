#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/resource_processing/category/TraitsMerger.h"

// auto generated forward declare list
// clang-format off
namespace BlockDefinitionLoaderTraits { struct Legacy; }
namespace BlockDefinitionLoaderTraits { struct ValidatingModern; }
// clang-format on

namespace BlockDefinitionLoaderTraits {

struct ValidatingMergedTraits : public ::Bedrock::Resources::TraitsMerger<
                                    ::BlockDefinitionLoaderTraits::Legacy,
                                    ::BlockDefinitionLoaderTraits::ValidatingModern,
                                    &BlockDefinitionLoaderTraits::blockLegacyToDocument> {};

} // namespace BlockDefinitionLoaderTraits
