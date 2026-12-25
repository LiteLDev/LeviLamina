#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace mce { class PerFrameConstants; }
namespace mce { class RenderChunkConstants; }
namespace mce { class ShaderConstants; }
namespace mce { class WorldConstants; }
struct ThreadedFrameConstantsContainer;
// clang-format on

class CommandListTaskContext {
public:
    // member variables
    // NOLINTBEGIN
    ::mce::PerFrameConstants&    mThreadedPerFrameConstants;
    ::mce::ShaderConstants&      mThreadedShaderConstants;
    ::mce::RenderChunkConstants& mRenderChunkConstantBuffer;
    ::mce::WorldConstants&       mThreadedWorldConstantBuffer;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandListTaskContext() = default;

    explicit CommandListTaskContext(::ThreadedFrameConstantsContainer&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CommandListTaskContext& operator=(CommandListTaskContext const&);
    // NOLINTEND
};
