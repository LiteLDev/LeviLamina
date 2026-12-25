#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/cereal/JSONSchemaOutput.h"
#include "mc/deps/cereal/ReflectionCtx.h"
#include "mc/deps/cereal/internal/ReflectionContext.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#endif
#include "mc/deps/resource_processing/LoaderRegistry.h"
#include "mc/deps/resource_processing/category/ResourceCategory.h"
#include "mc/deps/resource_processing/category/SharedSlicesTraits.h"

// auto generated forward declare list
// clang-format off
class BedrockLoadContext;
namespace Puv { template <typename T0, typename T1> class Loader; }
namespace SharedTypes::v1_20_80 { struct ParticleEffectData; }
namespace SharedTypes::v1_21_100 { struct CameraDocument; }
namespace SharedTypes::v1_21_110 { struct VoxelShapeDocument; }
namespace SharedTypes::v1_21_30 { struct TradeTableData; }
namespace SharedTypes::v1_26_0 { struct CameraSplineFile; }
namespace SharedTypes::v1_26_40::Poi { struct TagDocument; }
namespace SharedTypes::v1_26_40::Poi { struct TypeDocument; }
namespace SharedTypes::v1_26_50 { struct CraftingCatalogDocument; }
namespace SharedTypes::v1_26_50 { struct ItemDocument; }
namespace SharedTypes::v1_26_60::BlockDefinition { struct BlockDefinitionDocument; }
// clang-format on

namespace Bedrock::Resources {

template <
    template <::Bedrock::Resources::ResourceCategory> class T0,
    ::Bedrock::Resources::ResourceCategory T1,
    ::Bedrock::Resources::ResourceCategory T2,
    ::Bedrock::Resources::ResourceCategory T3,
    ::Bedrock::Resources::ResourceCategory T4,
    ::Bedrock::Resources::ResourceCategory T5,
    ::Bedrock::Resources::ResourceCategory T6,
    ::Bedrock::Resources::ResourceCategory T7,
    ::Bedrock::Resources::ResourceCategory T8,
    ::Bedrock::Resources::ResourceCategory T9,
    ::Bedrock::Resources::ResourceCategory T10>
class CategoryLoaderRegistry {};

template <>
class CategoryLoaderRegistry<
    ::Bedrock::Resources::SharedSlicesTraits,
    (::Bedrock::Resources::ResourceCategory)1,
    (::Bedrock::Resources::ResourceCategory)2,
    (::Bedrock::Resources::ResourceCategory)3,
    (::Bedrock::Resources::ResourceCategory)4,
    (::Bedrock::Resources::ResourceCategory)5,
    (::Bedrock::Resources::ResourceCategory)7,
    (::Bedrock::Resources::ResourceCategory)10,
    (::Bedrock::Resources::ResourceCategory)8,
    (::Bedrock::Resources::ResourceCategory)9,
    (::Bedrock::Resources::ResourceCategory)11> : public ::Bedrock::Resources::LoaderRegistry {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(2720, 2560)> mUnk6297ae;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Puv::
        Loader<::SharedTypes::v1_20_80::ParticleEffectData, ::SharedTypes::v1_20_80::ParticleEffectData> const&
        getParticleLoader() const /*override*/;

    virtual ::Puv::Loader<::SharedTypes::v1_21_100::CameraDocument, ::SharedTypes::v1_21_100::CameraDocument> const&
    getCameraLoader() const /*override*/;

    virtual ::Puv::
        Loader<::SharedTypes::v1_21_110::VoxelShapeDocument, ::SharedTypes::v1_21_110::VoxelShapeDocument> const&
        getVoxelShapeLoader() const /*override*/;

    virtual ::Puv::Loader<::SharedTypes::v1_21_30::TradeTableData, ::SharedTypes::v1_21_30::TradeTableData> const&
    getTradeTableLoader() const /*override*/;

    virtual ::Puv::Loader<::SharedTypes::v1_26_0::CameraSplineFile, ::SharedTypes::v1_26_0::CameraSplineFile> const&
    getCameraSplineLoader() const /*override*/;

    virtual ::Puv::Loader<::SharedTypes::v1_26_50::ItemDocument, ::SharedTypes::v1_26_50::ItemDocument> const&
    getItemLoader() const /*override*/;

    virtual ::Puv::Loader<
        ::SharedTypes::v1_26_50::CraftingCatalogDocument,
        ::SharedTypes::v1_26_50::CraftingCatalogDocument> const&
    getCraftingItemCatalogLoader() const /*override*/;

    virtual ::Puv::Loader<::SharedTypes::v1_26_40::Poi::TypeDocument, ::SharedTypes::v1_26_40::Poi::TypeDocument> const&
    getPoiLoader() const /*override*/;

    virtual ::Puv::Loader<::SharedTypes::v1_26_40::Poi::TagDocument, ::SharedTypes::v1_26_40::Poi::TagDocument> const&
    getPoiTagLoader() const /*override*/;

    virtual ::Puv::Loader<
        ::SharedTypes::v1_26_60::BlockDefinition::BlockDefinitionDocument,
        ::SharedTypes::v1_26_60::BlockDefinition::BlockDefinitionDocument> const&
    getBlockLoader() const /*override*/;

#if defined(LL_PLAT_S)
    virtual ~CategoryLoaderRegistry() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI explicit CategoryLoaderRegistry(::BedrockLoadContext customParseData);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    explicit CategoryLoaderRegistry(::BedrockLoadContext customParseData);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CategoryLoaderRegistry& operator=(CategoryLoaderRegistry const&);
    CategoryLoaderRegistry();
    CategoryLoaderRegistry(CategoryLoaderRegistry const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI void* $constructor(::BedrockLoadContext customParseData);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI ::Puv::
        Loader<::SharedTypes::v1_20_80::ParticleEffectData, ::SharedTypes::v1_20_80::ParticleEffectData> const&
        $getParticleLoader() const;

    MCNAPI ::Puv::Loader<::SharedTypes::v1_21_100::CameraDocument, ::SharedTypes::v1_21_100::CameraDocument> const&
    $getCameraLoader() const;

    MCNAPI ::Puv::
        Loader<::SharedTypes::v1_21_110::VoxelShapeDocument, ::SharedTypes::v1_21_110::VoxelShapeDocument> const&
        $getVoxelShapeLoader() const;

    MCNAPI ::Puv::Loader<::SharedTypes::v1_21_30::TradeTableData, ::SharedTypes::v1_21_30::TradeTableData> const&
    $getTradeTableLoader() const;

    MCNAPI ::Puv::Loader<::SharedTypes::v1_26_0::CameraSplineFile, ::SharedTypes::v1_26_0::CameraSplineFile> const&
    $getCameraSplineLoader() const;

    MCNAPI ::Puv::Loader<::SharedTypes::v1_26_50::ItemDocument, ::SharedTypes::v1_26_50::ItemDocument> const&
    $getItemLoader() const;

    MCNAPI ::Puv::Loader<
        ::SharedTypes::v1_26_50::CraftingCatalogDocument,
        ::SharedTypes::v1_26_50::CraftingCatalogDocument> const&
    $getCraftingItemCatalogLoader() const;

    MCNAPI ::Puv::Loader<::SharedTypes::v1_26_40::Poi::TypeDocument, ::SharedTypes::v1_26_40::Poi::TypeDocument> const&
    $getPoiLoader() const;

    MCNAPI ::Puv::Loader<::SharedTypes::v1_26_40::Poi::TagDocument, ::SharedTypes::v1_26_40::Poi::TagDocument> const&
    $getPoiTagLoader() const;

    MCNAPI ::Puv::Loader<
        ::SharedTypes::v1_26_60::BlockDefinition::BlockDefinitionDocument,
        ::SharedTypes::v1_26_60::BlockDefinition::BlockDefinitionDocument> const&
    $getBlockLoader() const;
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace Bedrock::Resources
