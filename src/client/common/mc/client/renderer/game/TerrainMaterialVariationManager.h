#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/game/MaterialVariationManager.h"
#include "mc/client/renderer/game/TerrainVariation.h"
#include "mc/deps/minecraft_renderer/game/TerrainLayerLOD.h"

// auto generated forward declare list
// clang-format off
namespace mce { class MaterialPtr; }
namespace mce { class RenderMaterialGroup; }
struct TerrainLayer;
template <typename T0> class buffer_span;
template <typename T0> class optional_ref;
// clang-format on

class TerrainMaterialVariationManager : public ::MaterialVariationManager {
public:
    // TerrainMaterialVariationManager inner types declare
    // clang-format off
    struct TerrainLayerKey;
    // clang-format on

    // TerrainMaterialVariationManager inner types define
    using TerrainLayerMaterialMap = ::std::map<::TerrainMaterialVariationManager::TerrainLayerKey, ::mce::MaterialPtr>;

    struct TerrainLayerKey {
    public:
        // member variables
        // NOLINTBEGIN
        uint64            mLayerID;
        ::TerrainLayerLOD mLOD;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::mce::RenderMaterialGroup*                                                        mRenderMaterialGroup;
    ::std::string                                                                      mVariationName;
    ::std::string                                                                      mFullVariationName;
    ::std::string                                                                      mFullParentVariationName;
    ::std::map<::TerrainVariation, ::TerrainMaterialVariationManager>                  mSubVariations;
    ::std::map<::TerrainMaterialVariationManager::TerrainLayerKey, ::mce::MaterialPtr> terrainLayerMaterialMap;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) TerrainMaterialVariationManager(::mce::RenderMaterialGroup& renderMaterialGroup, ::buffer_span<::std::string> variations);

    LL_PLATVAL_SC(MCNAPI, MCAPI) ~TerrainMaterialVariationManager();

    MCNAPI void addVariation(::std::string const& variationNames);

#if defined(LL_PLAT_C)
    MCAPI ::mce::MaterialPtr const&
    getMaterial(::TerrainLayer const& terrainLayer, ::TerrainLayerLOD terrainLayerLOD) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::mce::MaterialPtr const&
    getMaterial(::TerrainLayer const& terrainLayer, ::TerrainLayerLOD const terrainLayerLOD) const;
#endif

    MCNAPI ::optional_ref<::TerrainMaterialVariationManager const>
    getVariationManager(::std::string const& fullVariationName) const;

#if defined(LL_PLAT_C)
    MCNAPI void populateMaterialList(bool assertIfMaterialIsntFound);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void populateMaterialList(bool const assertIfMaterialIsntFound);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TerrainMaterialVariationManager(
        ::TerrainMaterialVariationManager const&,
        ::std::string const&,
        ::std::string const&
    );

    TerrainMaterialVariationManager(::TerrainMaterialVariationManager&&) = default;

    ::TerrainMaterialVariationManager& operator=(::TerrainMaterialVariationManager&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TerrainMaterialVariationManager& operator=(TerrainMaterialVariationManager const&);
    TerrainMaterialVariationManager();
    TerrainMaterialVariationManager(TerrainMaterialVariationManager const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void* $constructor(::mce::RenderMaterialGroup& renderMaterialGroup, ::buffer_span<::std::string> variations);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void $destructor();
    // NOLINTEND
};
