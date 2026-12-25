#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/block/tessellation_pipeline/client_block_pipeline/Step.h"
#include "mc/client/renderer/block/tessellation_pipeline/client_block_pipeline/UvGenerationType.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#if defined(LL_PLAT_C)
#include "mc/world/level/SubChunkPos.h"
#endif

// auto generated forward declare list
// clang-format off
namespace ClientBlockPipeline { class Inputs; }
namespace ClientBlockPipeline { class Material; }
namespace ClientBlockPipeline { class StepResult; }
namespace ClientBlockPipeline { struct FaceNormalAttributes; }
namespace ClientBlockPipeline { struct ImageUvFaceAttributes; }
namespace ClientBlockPipeline { struct PositionVertexAttributes; }
namespace ClientBlockPipeline { struct QuadIndicesFaceAttributes; }
// clang-format on

namespace ClientBlockPipeline {

class MaterialOverrideStep : public ::ClientBlockPipeline::Step {
public:
    // MaterialOverrideStep inner types define
    using MaterialPtr = ::Bedrock::NonOwnerPointer<::ClientBlockPipeline::Material const>;

public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NonOwnerPointer<::ClientBlockPipeline::Material const> mMaterialOverride;
    ::ClientBlockPipeline::UvGenerationType                           mUvGenerationType;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::ClientBlockPipeline::StepResult run(::ClientBlockPipeline::Inputs const& inputs) const /*override*/;

    virtual ~MaterialOverrideStep() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _runUvGeneration(
        ::ClientBlockPipeline::QuadIndicesFaceAttributes const& faceIndices,
        ::ClientBlockPipeline::PositionVertexAttributes const&  vertexPositions,
        ::ClientBlockPipeline::FaceNormalAttributes const&      faceNormals,
        ::ClientBlockPipeline::ImageUvFaceAttributes&           overridenFaceImageUvs
    ) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MaterialOverrideStep(
        ::Bedrock::NonOwnerPointer<::ClientBlockPipeline::Material const>,
        ::ClientBlockPipeline::UvGenerationType
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MaterialOverrideStep();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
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
