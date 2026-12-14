#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ShaderColor;
namespace mce { class Camera; }
namespace mce { class GlobalConstantBufferManager; }
namespace mce { class GlobalConstantBuffers; }
namespace mce { class ImmediateBuffer; }
namespace mce { class QuadIndexBuffer; }
namespace mce { class RenderContext; }
namespace mce { struct BufferResourceService; }
namespace mce { template <typename T0> class ClientResourcePointer; }
// clang-format on

namespace mce {

class MeshContext {
public:
    // MeshContext inner types define
    using SubClientId = uchar;

public:
    // member variables
    // NOLINTBEGIN
    ::mce::RenderContext&               renderContext;
    ::mce::Camera&                      camera;
    ::mce::GlobalConstantBuffers&       constantBuffers;
    ::mce::GlobalConstantBufferManager& constantBufferManager;
    ::ShaderColor&                      currentShaderColor;
    ::ShaderColor&                      currentShaderDarkColor;
    ::mce::BufferResourceService&       bufferResourceService;
    ::mce::QuadIndexBuffer&             currentQuadIndexBuffer;
    ::ll::UntypedStorage<8, 16>         immediateBuffer;
    ::std::optional<::glm::vec4>        normalizedClipRegion;
    uchar                               subClientId;
    bool                                isDrawingUI;
    bool                                isDrawingFirstPersonObjects;
    bool                                isDrawingEnvironmentalText;
    bool                                isDrawingPersistentUIElement;
    bool                                isDoingFrameCapture;
    bool                                isDrawingEditorSelectionHighlight;
    bool                                isDrawingMovingBlock;
    bool                                isDitheringEnabled;
    bool                                isAlphaMaskedTintEnabled;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI MeshContext(
        ::mce::RenderContext&                                 renderContext,
        uchar const&                                          subClientId,
        ::mce::Camera&                                        camera,
        ::mce::GlobalConstantBuffers&                         globalConstantBuffers,
        ::mce::GlobalConstantBufferManager&                   globalConstantBufferManager,
        ::ShaderColor&                                        currentShaderColor,
        ::ShaderColor&                                        currentShaderDarkColor,
        ::mce::BufferResourceService&                         bufferResourceService,
        ::mce::QuadIndexBuffer&                               currentQuadIndexBuffer,
        ::mce::ClientResourcePointer<::mce::ImmediateBuffer>& immediateBuffer
    );

    MCNAPI ~MeshContext();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MeshContext(::mce::MeshContext const&) = default;

    MeshContext(::mce::MeshContext&&) = default;

#if defined(LL_PLAT_C)
    MeshContext(
        ::mce::RenderContext&                                 renderContext,
        uchar const&                                          subClientId,
        ::mce::Camera&                                        camera,
        ::mce::GlobalConstantBuffers&                         globalConstantBuffers,
        ::mce::GlobalConstantBufferManager&                   globalConstantBufferManager,
        ::ShaderColor&                                        currentShaderColor,
        ::ShaderColor&                                        currentShaderDarkColor,
        ::mce::BufferResourceService&                         bufferResourceService,
        ::mce::QuadIndexBuffer&                               currentQuadIndexBuffer,
        ::mce::ClientResourcePointer<::mce::ImmediateBuffer>& immediateBuffer
    );
#endif

    ::mce::MeshContext& operator=(::mce::MeshContext const&) = default;

    ::mce::MeshContext& operator=(::mce::MeshContext&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MeshContext();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::mce::RenderContext&                                 renderContext,
        uchar const&                                          subClientId,
        ::mce::Camera&                                        camera,
        ::mce::GlobalConstantBuffers&                         globalConstantBuffers,
        ::mce::GlobalConstantBufferManager&                   globalConstantBufferManager,
        ::ShaderColor&                                        currentShaderColor,
        ::ShaderColor&                                        currentShaderDarkColor,
        ::mce::BufferResourceService&                         bufferResourceService,
        ::mce::QuadIndexBuffer&                               currentQuadIndexBuffer,
        ::mce::ClientResourcePointer<::mce::ImmediateBuffer>& immediateBuffer
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace mce
