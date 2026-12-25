#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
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

class LoaderRegistry {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 112)> mUnk995eca;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~LoaderRegistry();
#endif

#if defined(LL_PLAT_A)
    virtual ~LoaderRegistry() = default;
#endif

    virtual ::Puv::
        Loader<::SharedTypes::v1_20_80::ParticleEffectData, ::SharedTypes::v1_20_80::ParticleEffectData> const&
        getParticleLoader() const = 0;

    virtual ::Puv::Loader<::SharedTypes::v1_21_100::CameraDocument, ::SharedTypes::v1_21_100::CameraDocument> const&
    getCameraLoader() const = 0;

    virtual ::Puv::
        Loader<::SharedTypes::v1_21_110::VoxelShapeDocument, ::SharedTypes::v1_21_110::VoxelShapeDocument> const&
        getVoxelShapeLoader() const = 0;

    virtual ::Puv::Loader<::SharedTypes::v1_21_30::TradeTableData, ::SharedTypes::v1_21_30::TradeTableData> const&
    getTradeTableLoader() const = 0;

    virtual ::Puv::Loader<::SharedTypes::v1_26_0::CameraSplineFile, ::SharedTypes::v1_26_0::CameraSplineFile> const&
    getCameraSplineLoader() const = 0;

    virtual ::Puv::Loader<::SharedTypes::v1_26_50::ItemDocument, ::SharedTypes::v1_26_50::ItemDocument> const&
    getItemLoader() const = 0;

    virtual ::Puv::Loader<
        ::SharedTypes::v1_26_50::CraftingCatalogDocument,
        ::SharedTypes::v1_26_50::CraftingCatalogDocument> const&
    getCraftingItemCatalogLoader() const = 0;

    virtual ::Puv::Loader<::SharedTypes::v1_26_40::Poi::TypeDocument, ::SharedTypes::v1_26_40::Poi::TypeDocument> const&
    getPoiLoader() const = 0;

    virtual ::Puv::Loader<::SharedTypes::v1_26_40::Poi::TagDocument, ::SharedTypes::v1_26_40::Poi::TagDocument> const&
    getPoiTagLoader() const = 0;

    virtual ::Puv::Loader<
        ::SharedTypes::v1_26_60::BlockDefinition::BlockDefinitionDocument,
        ::SharedTypes::v1_26_60::BlockDefinition::BlockDefinitionDocument> const&
    getBlockLoader() const = 0;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LoaderRegistry& operator=(LoaderRegistry const&);
    LoaderRegistry();
    LoaderRegistry(LoaderRegistry const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace Bedrock::Resources
