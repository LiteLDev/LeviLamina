#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/block/BakedBlockLightType.h"
#include "mc/client/renderer/block/tessellation_pipeline/client_block_pipeline/UvGenerationType.h"
#include "mc/client/renderer/block/tessellation_pipeline/client_block_pipeline/VisualReference.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class BiomeTintCache;
class Block;
class BlockPos;
class BlockSource;
class Tessellator;
class Vec3;
namespace ClientBlockPipeline { class Description; }
namespace ClientBlockPipeline { class Material; }
namespace ClientBlockPipeline { class MaterialRepository; }
namespace ClientBlockPipeline { class TessellatorContext; }
namespace VanillaBlockTessellation { struct Config; }
namespace mce::framebuilder { struct FrameLightingModelCapabilities; }
struct DimensionType;
// clang-format on

namespace VanillaBlockTessellation {

// functions
// NOLINTBEGIN
MCNAPI ::std::unique_ptr<::ClientBlockPipeline::Description> _createMaterialOverridePipelineDescription(
    ::VanillaBlockTessellation::Config const&                         config,
    ::Bedrock::NonOwnerPointer<::ClientBlockPipeline::Material const> materialOverride
);

MCNAPI ::std::unique_ptr<::ClientBlockPipeline::Description>
_createSingleBlockPipelineDescription(::VanillaBlockTessellation::Config const& config);

MCNAPI ::std::unique_ptr<::ClientBlockPipeline::Description>
_createWorldPipelineDescription(::VanillaBlockTessellation::Config const& config);

#if defined(LL_PLAT_C)
MCNAPI void _tessellateBlockWithPipeline(
    ::Tessellator&                         tessellator,
    ::Block const&                         block,
    ::VanillaBlockTessellation::Config&&   config,
    ::ClientBlockPipeline::VisualReference visualReference,
    ::Vec3                                 postTransformOffset,
    ::BlockSource*                         region,
    ::BlockPos const&                      blockPos
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void _tessellateBlockWithPipeline(
    ::Tessellator&                               tessellator,
    ::Block const&                               block,
    ::VanillaBlockTessellation::Config&&         config,
    ::ClientBlockPipeline::VisualReference const visualReference,
    ::Vec3 const                                 postTransformOffset,
    ::BlockSource*                               region,
    ::BlockPos const&                            blockPos
);
#endif

MCNAPI ::VanillaBlockTessellation::Config createCrackPipelineConfig(
    ::std::shared_ptr<::ClientBlockPipeline::MaterialRepository>      materialRepository,
    ::Bedrock::NonOwnerPointer<::ClientBlockPipeline::Material const> materialOverride,
    ::ClientBlockPipeline::UvGenerationType                           uvGenerationType
);

MCNAPI ::VanillaBlockTessellation::Config createWorldPipelineConfig(
    ::std::shared_ptr<::ClientBlockPipeline::MaterialRepository> materialRepository,
    ::DimensionType const&                                       dimension,
    ::BakedBlockLightType                                        lightingType,
    ::BiomeTintCache*                                            biomeTintCache,
    bool                                                         textureShiftsEnabled
);

MCNAPI void tessellateBlockAsItem(
    ::ClientBlockPipeline::TessellatorContext const&           pipelineContext,
    ::Tessellator&                                             tessellator,
    ::Block const&                                             block,
    ::mce::framebuilder::FrameLightingModelCapabilities const& lightingModelCaps
);

MCNAPI void tessellateBlockInWorld(
    ::ClientBlockPipeline::TessellatorContext const&           pipelineContext,
    ::Tessellator&                                             tessellator,
    ::Block const&                                             block,
    ::BlockSource&                                             region,
    ::BlockPos const&                                          blockPos,
    ::mce::framebuilder::FrameLightingModelCapabilities const& lightingModelCaps,
    ::Vec3 const&                                              postTransformOffset
);

#if defined(LL_PLAT_A)
MCNAPI ::VanillaBlockTessellation::Config createGuiPipelineConfig(
    ::std::shared_ptr<::ClientBlockPipeline::MaterialRepository> materialRepository,
    ::std::array<float, 6> const&                                dimensionDimmingScalars
);

MCNAPI ::VanillaBlockTessellation::Config
createHighlightPipelineConfig(::std::shared_ptr<::ClientBlockPipeline::MaterialRepository> materialRepository);

MCNAPI ::std::unique_ptr<::ClientBlockPipeline::Description>
createPipelineFromConfig(::VanillaBlockTessellation::Config&& config);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::Vec3 const& DEFAULT_POST_TRANSFORM_OFFSET();
// NOLINTEND

} // namespace VanillaBlockTessellation
