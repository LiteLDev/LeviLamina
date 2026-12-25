#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Core { template <typename T0, uint64 T1, bool T2, typename T3> class CpuRingBufferAllocator; }
namespace Core { template <uint64 T0, bool T1> class CheckedRingBuffer; }
#if defined(LL_PLAT_C)
namespace bgfx { struct Encoder; }
#endif
namespace dragon { struct ResolvedMissingTextures; }
namespace dragon::framerenderer { class BgfxEncoderPool; }
namespace dragon::framerenderer { class CommandContext; }
namespace dragon::platform { class ResourcesManager; }
// clang-format on

namespace dragon::framerenderer {

class RenderContext {
public:
    // RenderContext inner types define
#if defined(LL_PLAT_C)
    using CommandContext = ::dragon::framerenderer::CommandContext;

    using RenderEncoder = ::bgfx::Encoder;
#endif

    using SharedCommandContext = ::std::shared_ptr<::dragon::framerenderer::CommandContext>;

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ::std::shared_ptr<::dragon::framerenderer::CommandContext> getContextForWork(
        ::Core::CpuRingBufferAllocator<uchar, 2, 0, ::Core::CheckedRingBuffer<2, 0>>& allocator,
        ushort                                                                        viewId,
        ::dragon::framerenderer::BgfxEncoderPool&                                     encodersPool,
        ::dragon::platform::ResourcesManager&                                         resourcesManager,
        ::dragon::ResolvedMissingTextures const&                                      missingTextures,
        ::std::optional<uint>                                                         bindingSignature
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::shared_ptr<::dragon::framerenderer::CommandContext> getContextForWork(
        ::Core::CpuRingBufferAllocator<uchar, 2, 0, ::Core::CheckedRingBuffer<2, 0>>& allocator,
        ushort const                                                                  viewId,
        ::dragon::framerenderer::BgfxEncoderPool&                                     encodersPool,
        ::dragon::platform::ResourcesManager&                                         resourcesManager,
        ::dragon::ResolvedMissingTextures const&                                      missingTextures,
        ::std::optional<uint>                                                         bindingSignature
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RenderContext() = default;

    ~RenderContext() = default;
    // NOLINTEND
};

} // namespace dragon::framerenderer
