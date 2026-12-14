#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/resource_processing/category/ResourceCategory.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class BedrockLoadContext;
namespace SharedTypes::v1_26_20::BlockDefinition { struct BlockDefinitionDocument; }
namespace SharedTypes::v1_26_60::BlockDefinition { struct BlockDefinitionDocument; }
#endif
// clang-format on

namespace Bedrock::Resources {

template <::Bedrock::Resources::ResourceCategory T0>
struct SharedSlicesTraits {};

template <>
struct SharedSlicesTraits<(::Bedrock::Resources::ResourceCategory)11> {
public:
    // SharedSlicesTraits<11> inner types define
#if !defined(LL_PLAT_A)
    using CustomParseData = ::BedrockLoadContext;

    using Slices = ::std::tuple<
        ::SharedTypes::v1_26_20::BlockDefinition::BlockDefinitionDocument,
        ::SharedTypes::v1_26_60::BlockDefinition::BlockDefinitionDocument>;
#endif
};

template <>
struct SharedSlicesTraits<(::Bedrock::Resources::ResourceCategory)7> {};

} // namespace Bedrock::Resources
