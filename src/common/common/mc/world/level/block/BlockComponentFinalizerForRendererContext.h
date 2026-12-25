#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class AtlasItemManager;
class BlockCullingGroup;
class Experiments;
class GeometryGroup;
class TextureShiftManager;
namespace ClientBlockPipeline { class MaterialRepository; }
namespace ClientBlockPipeline { class SchematicsRepository; }
// clang-format on

struct BlockComponentFinalizerForRendererContext {
public:
    // member variables
    // NOLINTBEGIN
    ::ClientBlockPipeline::SchematicsRepository& mSchematicsRepo;
    ::GeometryGroup&                             mGeometryGroup;
    ::BlockCullingGroup&                         mBlockCullingGroup;
    ::AtlasItemManager const&                    mAtlasItemManager;
    ::ClientBlockPipeline::MaterialRepository&   mMaterialRepository;
    ::Experiments const&                         mExperiments;
    ::TextureShiftManager const&                 mTextureShiftManager;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BlockComponentFinalizerForRendererContext(
        ::ClientBlockPipeline::SchematicsRepository& schematicsRepo,
        ::GeometryGroup&                             geometryGroup,
        ::BlockCullingGroup&                         blockCullingGroup,
        ::AtlasItemManager const&                    atlasItemManager,
        ::ClientBlockPipeline::MaterialRepository&   materialRepository,
        ::Experiments const&                         experiments,
        ::TextureShiftManager const&                 textureShiftManager
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BlockComponentFinalizerForRendererContext(
        ::ClientBlockPipeline::SchematicsRepository& schematicsRepo,
        ::GeometryGroup&                             geometryGroup,
        ::BlockCullingGroup&                         blockCullingGroup,
        ::AtlasItemManager const&                    atlasItemManager,
        ::ClientBlockPipeline::MaterialRepository&   materialRepository,
        ::Experiments const&                         experiments,
        ::TextureShiftManager const&                 textureShiftManager
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockComponentFinalizerForRendererContext& operator=(BlockComponentFinalizerForRendererContext const&);
    BlockComponentFinalizerForRendererContext();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::ClientBlockPipeline::SchematicsRepository& schematicsRepo,
        ::GeometryGroup&                             geometryGroup,
        ::BlockCullingGroup&                         blockCullingGroup,
        ::AtlasItemManager const&                    atlasItemManager,
        ::ClientBlockPipeline::MaterialRepository&   materialRepository,
        ::Experiments const&                         experiments,
        ::TextureShiftManager const&                 textureShiftManager
    );
#endif
    // NOLINTEND
};
