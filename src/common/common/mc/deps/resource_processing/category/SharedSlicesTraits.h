#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/resource_processing/category/ResourceCategory.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class BedrockLoadContext;
#endif
#if defined(LL_PLAT_C)
namespace SharedTypes::v1_21_100 { struct CameraDocument; }
namespace SharedTypes::v1_21_110 { struct VoxelShapeDocument; }
namespace SharedTypes::v1_21_60 { struct CraftingCatalogDocument; }
namespace SharedTypes::v1_26_0 { struct CameraSplineFile; }
#endif
#if !defined(LL_PLAT_A)
namespace SharedTypes::v1_26_20::BlockDefinition { struct BlockDefinitionDocument; }
#endif
#if defined(LL_PLAT_C)
namespace SharedTypes::v1_26_40::Poi { struct TagDocument; }
namespace SharedTypes::v1_26_40::Poi { struct TypeDocument; }
namespace SharedTypes::v1_26_50 { struct CraftingCatalogDocument; }
#endif
#if !defined(LL_PLAT_A)
namespace SharedTypes::v1_26_60::BlockDefinition { struct BlockDefinitionDocument; }
#endif
// clang-format on

namespace Bedrock::Resources {

template <::Bedrock::Resources::ResourceCategory T0>
struct SharedSlicesTraits {};

template <>
struct SharedSlicesTraits<(::Bedrock::Resources::ResourceCategory)10> {
public:
    // SharedSlicesTraits<10> inner types define
#if defined(LL_PLAT_C)
    using CustomParseData = ::BedrockLoadContext;

    using Slices = ::std::
        tuple<::SharedTypes::v1_21_60::CraftingCatalogDocument, ::SharedTypes::v1_26_50::CraftingCatalogDocument>;
#endif
};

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
struct SharedSlicesTraits<(::Bedrock::Resources::ResourceCategory)1> {};

template <>
struct SharedSlicesTraits<(::Bedrock::Resources::ResourceCategory)2> {
public:
    // SharedSlicesTraits<2> inner types define
#if defined(LL_PLAT_C)
    using Slices = ::std::tuple<::SharedTypes::v1_21_100::CameraDocument>;
#endif
};

template <>
struct SharedSlicesTraits<(::Bedrock::Resources::ResourceCategory)3> {
public:
    // SharedSlicesTraits<3> inner types define
#if defined(LL_PLAT_C)
    using Slices = ::std::tuple<::SharedTypes::v1_21_110::VoxelShapeDocument>;
#endif
};

template <>
struct SharedSlicesTraits<(::Bedrock::Resources::ResourceCategory)4> {};

template <>
struct SharedSlicesTraits<(::Bedrock::Resources::ResourceCategory)5> {
public:
    // SharedSlicesTraits<5> inner types define
#if defined(LL_PLAT_C)
    using Slices = ::std::tuple<::SharedTypes::v1_26_0::CameraSplineFile>;
#endif
};

template <>
struct SharedSlicesTraits<(::Bedrock::Resources::ResourceCategory)7> {};

template <>
struct SharedSlicesTraits<(::Bedrock::Resources::ResourceCategory)8> {
public:
    // SharedSlicesTraits<8> inner types define
#if defined(LL_PLAT_C)
    using Slices = ::std::tuple<::SharedTypes::v1_26_40::Poi::TypeDocument>;
#endif
};

template <>
struct SharedSlicesTraits<(::Bedrock::Resources::ResourceCategory)9> {
public:
    // SharedSlicesTraits<9> inner types define
#if defined(LL_PLAT_C)
    using Slices = ::std::tuple<::SharedTypes::v1_26_40::Poi::TagDocument>;
#endif
};

} // namespace Bedrock::Resources
