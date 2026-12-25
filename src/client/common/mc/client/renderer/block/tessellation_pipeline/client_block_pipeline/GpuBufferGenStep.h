#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/block/tessellation_pipeline/client_block_pipeline/Step.h"
#if defined(LL_PLAT_C)
#include "mc/world/level/SubChunkPos.h"
#endif

// auto generated forward declare list
// clang-format off
namespace ClientBlockPipeline { class Inputs; }
namespace ClientBlockPipeline { class StepResult; }
// clang-format on

namespace ClientBlockPipeline {

class GpuBufferGenStep : public ::ClientBlockPipeline::Step {
public:
    // member variables
    // NOLINTBEGIN
    bool mEmitColors;
    bool mEmitPBRTextures;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::ClientBlockPipeline::StepResult run(::ClientBlockPipeline::Inputs const& inputs) const /*override*/;

    virtual ~GpuBufferGenStep() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI GpuBufferGenStep(bool emitColors, bool emitPBRTextures);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GpuBufferGenStep() = default;

#if defined(LL_PLAT_C)
    GpuBufferGenStep(bool emitColors, bool emitPBRTextures);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(bool emitColors, bool emitPBRTextures);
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
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace ClientBlockPipeline
