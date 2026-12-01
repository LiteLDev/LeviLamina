#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/memory/CheckedRingBuffer.h"
#include "mc/deps/core/memory/CpuRingBufferAllocator.h"

// auto generated forward declare list
// clang-format off
namespace bgfx { struct Encoder; }
namespace dragon { struct ResolvedMissingTextures; }
namespace dragon::framerenderer { class BgfxEncoderPool; }
namespace dragon::framerenderer { class CommandContext; }
namespace dragon::platform { class ResourcesManager; }
// clang-format on

namespace dragon::framerenderer {

class RenderContext {
public:
    // RenderContext inner types define
    using CommandContext = ::dragon::framerenderer::CommandContext;

    using SharedCommandContext = ::std::shared_ptr<::dragon::framerenderer::CommandContext>;

    using RenderEncoder = ::bgfx::Encoder;

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::std::shared_ptr<::dragon::framerenderer::CommandContext> getContextForWork(
        ::Core::CpuRingBufferAllocator<uchar, 2, 0, ::Core::CheckedRingBuffer<2, 0>>& allocator,
        ushort                                                                        viewId,
        ::dragon::framerenderer::BgfxEncoderPool&                                     encodersPool,
        ::dragon::platform::ResourcesManager&                                         resourcesManager,
        ::dragon::ResolvedMissingTextures const&                                      missingTextures,
        ::std::optional<uint>                                                         bindingSignature
    );
    // NOLINTEND
};

} // namespace dragon::framerenderer
