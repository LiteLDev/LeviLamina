#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/block/tessellation_pipeline/client_block_pipeline/Step.h"
#if defined(LL_PLAT_A)
#include "mc/world/Flip.h"
#endif
#if defined(LL_PLAT_C)
#include "mc/world/level/SubChunkPos.h"
#endif

// auto generated forward declare list
// clang-format off
class Matrix;
class Vec3;
#if defined(LL_PLAT_C)
namespace BlockGeoType { class GeoTypeResolver; }
#endif
namespace ClientBlockPipeline { class Inputs; }
#if defined(LL_PLAT_C)
namespace ClientBlockPipeline { class Material; }
#endif
namespace ClientBlockPipeline { class StepResult; }
namespace ClientBlockPipeline { struct BlockLookupData; }
#if defined(LL_PLAT_A)
namespace ClientBlockPipeline { struct BlockLookupId; }
namespace ClientBlockPipeline { struct BoxSchematic; }
namespace ClientBlockPipeline { struct IResolvedTint; }
namespace ClientBlockPipeline { struct ImageUvFaceAttributes; }
namespace ClientBlockPipeline { struct MaterialFaceAttributes; }
namespace ClientBlockPipeline { struct TintFaceAttributes; }
namespace ClientBlockPipeline { template <typename T0, typename T1> struct VectorCache; }
#endif
// clang-format on

namespace ClientBlockPipeline {

class SurfaceExtractionStep : public ::ClientBlockPipeline::Step {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::ClientBlockPipeline::StepResult run(::ClientBlockPipeline::Inputs const& inputs) const /*override*/;

    virtual ~SurfaceExtractionStep() /*override*/ = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void _addUvTransformsForUnitCubes(
        ::ClientBlockPipeline::BoxSchematic const*    box,
        ::Flip                                        isotropicFlip,
        uchar                                         faceIndex,
        ::ClientBlockPipeline::ImageUvFaceAttributes& faceImageUvs
    );
#endif

    MCNAPI static ::Matrix
    _getUnitCubeWorldTransform(::ClientBlockPipeline::BlockLookupData const& blockData, ::Vec3 const& localPosition);

#if defined(LL_PLAT_A)
    MCNAPI static void addFaceMaterial(
        ::ClientBlockPipeline::VectorCache<
            ::ClientBlockPipeline::BlockLookupData,
            ::ClientBlockPipeline::BlockLookupId> const& blockLookupCache,
        ::ClientBlockPipeline::BlockLookupId             id,
        uchar                                            facing,
        ::ClientBlockPipeline::IResolvedTint const&      resolvedTint,
        ::ClientBlockPipeline::MaterialFaceAttributes&   faceMaterials,
        ::ClientBlockPipeline::TintFaceAttributes&       faceTints,
        float                                            worldPositionRandom
    );
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::BlockGeoType::GeoTypeResolver& mGeoTypeResolver();

    MCNAPI static float& mLastPositionRandom();

    MCNAPI static ::ClientBlockPipeline::Material const*& mLastResolvedMaterial();
#endif

    MCNAPI static uchar& mLastTextureIndex();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::ClientBlockPipeline::StepResult $run(::ClientBlockPipeline::Inputs const& inputs) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace ClientBlockPipeline
