#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/debug/FrameDebugData.h"
#include "mc/client/gui/oreui/interface/IRenderingBackend.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/external/gameface/renoir/CBType.h"
#include "mc/external/gameface/renoir/ConstantBufferObject.h"
#include "mc/external/gameface/renoir/IndexBufferObject.h"
#include "mc/external/gameface/renoir/IndexBufferType.h"
#include "mc/external/gameface/renoir/PipelineStateObject.h"
#include "mc/external/gameface/renoir/RendererBackend.h"
#include "mc/external/gameface/renoir/ResourcesCommandsStage.h"
#include "mc/external/gameface/renoir/VertexBufferObject.h"
#include "mc/external/gameface/renoir/VertexType.h"

// auto generated forward declare list
// clang-format off
namespace Gameface { class IRenderingBackendTextureStorage; }
namespace Gameface { class TemporaryTextureHolder; }
namespace mce { class ShaderGroup; }
namespace mce::framebuilder { struct GamefaceBatchDraw; }
namespace mce::framebuilder { struct GamefacePipelineState; }
namespace renoir { struct DepthStencilTexture; }
namespace renoir { struct DepthStencilTextureObject; }
namespace renoir { struct PipelineState; }
namespace renoir { struct RendererCaps; }
namespace renoir { struct Sampler2D; }
namespace renoir { struct Sampler2DObject; }
namespace renoir { struct Texture2D; }
namespace renoir { struct Texture2DObject; }
namespace renoir { struct TextureObject; }
namespace renoir { struct UpdateBox; }
namespace renoir { struct float2; }
// clang-format on

namespace OreUI {

class RenderDragonRenderingBackend : public ::OreUI::IRenderingBackend {
public:
    // RenderDragonRenderingBackend inner types declare
    // clang-format off
    struct ConstantBuffer;
    struct GetGamefaceStride;
    struct IndexBuffer;
    struct VertexBuffer;
    // clang-format on

    // RenderDragonRenderingBackend inner types define
    using BatchDraw = ::mce::framebuilder::GamefaceBatchDraw;

    using PipelineStateData = ::mce::framebuilder::GamefacePipelineState;

    struct ConstantBuffer {
    public:
        // member variables
        // NOLINTBEGIN
        ::renoir::CBType type;
        ::glm::vec4      data[128];
        uint64           size;
        // NOLINTEND
    };

    struct GetGamefaceStride {};

    struct IndexBuffer {
    public:
        // member variables
        // NOLINTBEGIN
        uint                        count;
        uchar                       mStride;
        ::std::vector<uchar>        data;
        ::ll::UntypedStorage<8, 16> dragonIndexBuffer;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~IndexBuffer();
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

    struct VertexBuffer {
    public:
        // VertexBuffer inner types declare
        // clang-format off
        struct DragonInstanceData;
        struct DragonVertexBuffer;
        // clang-format on

        // VertexBuffer inner types define
        using DragonStorage = ::std::variant<
            ::OreUI::RenderDragonRenderingBackend::VertexBuffer::DragonVertexBuffer,
            ::OreUI::RenderDragonRenderingBackend::VertexBuffer::DragonInstanceData>;

        struct DragonInstanceData {
        public:
            // DragonInstanceData inner types define
#if defined(LL_PLAT_C)
            using BufferConvert = void (*)(::std::vector<uchar> const&, ::std::vector<uchar>&, uint64);
#endif

        public:
            // member variables
            // NOLINTBEGIN
            ::gsl::not_null<void (*)(::std::vector<uchar> const&, ::std::vector<uchar>&, uint64)> mGamefaceToDragon;
            ::std::vector<uchar>                                                                  mDragonInstanceBuffer;
            uchar                                                                                 mGamefaceStride;
            // NOLINTEND
        };

        struct DragonVertexBuffer {
        public:
            // member variables
            // NOLINTBEGIN
            ::ll::UntypedStorage<8, 136> dragonFormat;
            ::ll::UntypedStorage<8, 16>  dragonVertexBuffer;
            // NOLINTEND
        };

    public:
        // member variables
        // NOLINTBEGIN
        uint                 count;
        ::std::vector<uchar> data;
        ::std::variant<
            ::OreUI::RenderDragonRenderingBackend::VertexBuffer::DragonVertexBuffer,
            ::OreUI::RenderDragonRenderingBackend::VertexBuffer::DragonInstanceData>
            mDragonStorage;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~VertexBuffer();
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

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::FrameDebugData&                                                                        mFrameDebugData;
    ::std::unordered_map<::renoir::PipelineStateObject, ::mce::framebuilder::GamefacePipelineState> mPipelineStates;
    ::std::unordered_map<::renoir::VertexBufferObject, ::OreUI::RenderDragonRenderingBackend::VertexBuffer>
                                                  mVertexBuffers;
    ::std::array<::renoir::VertexBufferObject, 2> mCurrentVertexBuffers;
    int                                           mNumVertexBuffersActive;
    ::std::unordered_map<::renoir::IndexBufferObject, ::OreUI::RenderDragonRenderingBackend::IndexBuffer> mIndexBuffers;
    ::renoir::IndexBufferObject mCurrentIndexBuffer;
    ::std::unordered_map<::renoir::ConstantBufferObject, ::OreUI::RenderDragonRenderingBackend::ConstantBuffer>
                                                                                    mConstantBuffers;
    ::gsl::not_null<::std::unique_ptr<::Gameface::IRenderingBackendTextureStorage>> mTextures;
    ::ll::UntypedStorage<4, 36>                                                     mCurrentPipelineState;
    ::ll::UntypedStorage<8, 88>                                                     mCurrentRenderTarget;
    uchar                                                                           mCurrentStencilRef;
    ::ll::UntypedStorage<8, 416>                                                    mMesh;
    ::ll::UntypedStorage<8, 24>                                                     mBatch;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RenderDragonRenderingBackend() /*override*/;

    virtual void initializeStaticResources(::Bedrock::NonOwnerPointer<::mce::ShaderGroup> const&) /*override*/;

    virtual void onAppPreSuspended() /*override*/;

    virtual void BeginCommands() /*override*/;

    virtual void FillCaps(::renoir::RendererCaps& outCaps) /*override*/;

    virtual void WrapUserRenderTarget(
        void*                                userObject,
        ::renoir::Texture2D const&           description,
        ::renoir::Texture2DObject            object,
        void*                                depthStencil,
        ::renoir::DepthStencilTexture const& dsDescription,
        ::renoir::DepthStencilTextureObject  dsObject
    ) /*override*/;

    virtual void WrapUserTexture(
        void*                      userObject,
        ::renoir::Texture2D const& description,
        ::renoir::Texture2DObject  object
    ) /*override*/;

    virtual bool
    CreatePipelineState(::renoir::PipelineState const& state, ::renoir::PipelineStateObject object) /*override*/;

    virtual void DestroyPipelineState(::renoir::PipelineStateObject object) /*override*/;

    virtual bool
    CreateVertexBuffer(::renoir::VertexType type, uint count, ::renoir::VertexBufferObject object, bool) /*override*/;

    virtual void DestroyVertexBuffer(::renoir::VertexBufferObject object) /*override*/;

    virtual void* MapVertexBuffer(::renoir::VertexBufferObject object) /*override*/;

    virtual void UnmapVertexBuffer(::renoir::VertexBufferObject object, uint count) /*override*/;

    virtual bool CreateIndexBuffer(
        ::renoir::IndexBufferType   format,
        uint                        count,
        ::renoir::IndexBufferObject object,
        bool
    ) /*override*/;

    virtual void DestroyIndexBuffer(::renoir::IndexBufferObject object) /*override*/;

    virtual void* MapIndexBuffer(::renoir::IndexBufferObject object) /*override*/;

    virtual void UnmapIndexBuffer(::renoir::IndexBufferObject object, uint elemCount) /*override*/;

    virtual bool
    CreateConstantBuffer(::renoir::CBType type, ::renoir::ConstantBufferObject object, uint size) /*override*/;

    virtual void DestroyConstantBuffer(::renoir::ConstantBufferObject object) /*override*/;

    virtual bool CreateTexture(
        ::renoir::Texture2DObject  object,
        ::renoir::Texture2D const& description,
        void const*                data,
        uint                       dataLen
    ) /*override*/;

    virtual void DestroyTexture(::renoir::Texture2DObject object) /*override*/;

    virtual void UpdateTexture(
        ::renoir::Texture2DObject  object,
        ::renoir::Texture2D const& description,
        ::renoir::UpdateBox*       boxes,
        void const**               newBytes,
        uint                       count,
        bool
    ) /*override*/;

    virtual bool CreateDepthStencilTexture(
        ::renoir::DepthStencilTextureObject  object,
        ::renoir::DepthStencilTexture const& description
    ) /*override*/;

    virtual void DestroyDepthStencilTexture(::renoir::DepthStencilTextureObject object) /*override*/;

    virtual void CopyTextureToTexture(
        ::renoir::Texture2DObject,
        ::renoir::Texture2DObject,
        ::renoir::UpdateBox,
        ::renoir::float2
    ) /*override*/;

    virtual bool CreateSampler2D(::renoir::Sampler2DObject object, ::renoir::Sampler2D const& description) /*override*/;

    virtual void DestroySampler2D(::renoir::Sampler2DObject object) /*override*/;

    virtual bool ReadTexture(::renoir::TextureObject, ::renoir::UpdateBox const&, void*) /*override*/;

    virtual void ExecuteRendering(
        ::renoir::RendererBackend::BackendCommandsBuffer const*    buffers,
        uint                                                       buffersCount,
        ::renoir::RendererBackend::ConstantBufferUpdateData const* cboUpdates,
        uint                                                       numCboUpdates
    ) /*override*/;

    virtual void ExecuteResourceCommands(
        ::renoir::RendererBackend::BackendResourceCommandsBuffer const* buffers,
        uint                                                            buffersCount,
        ::renoir::ResourcesCommandsStage
    ) /*override*/;

    virtual void EndCommands() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RenderDragonRenderingBackend(
        ::OreUI::FrameDebugData&            frameDebugData,
        ::Gameface::TemporaryTextureHolder& temporaryTextureHolder
    );

    MCNAPI void _drawIndexedInstanced(uint indexCount, uint indexOffset, uint instanceCount, uint instanceOffset);

    MCNAPI void _flush(::OreUI::FrameDebugData::FlushTrigger trigger);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RenderDragonRenderingBackend& operator=(RenderDragonRenderingBackend const&);
    RenderDragonRenderingBackend();
    RenderDragonRenderingBackend(RenderDragonRenderingBackend const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(::OreUI::FrameDebugData& frameDebugData, ::Gameface::TemporaryTextureHolder& temporaryTextureHolder);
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
    MCNAPI void $initializeStaticResources(::Bedrock::NonOwnerPointer<::mce::ShaderGroup> const&);

    MCNAPI void $onAppPreSuspended();

    MCNAPI void $BeginCommands();

    MCNAPI void $FillCaps(::renoir::RendererCaps& outCaps);

    MCNAPI void $WrapUserRenderTarget(
        void*                                userObject,
        ::renoir::Texture2D const&           description,
        ::renoir::Texture2DObject            object,
        void*                                depthStencil,
        ::renoir::DepthStencilTexture const& dsDescription,
        ::renoir::DepthStencilTextureObject  dsObject
    );

    MCNAPI void
    $WrapUserTexture(void* userObject, ::renoir::Texture2D const& description, ::renoir::Texture2DObject object);

    MCNAPI bool $CreatePipelineState(::renoir::PipelineState const& state, ::renoir::PipelineStateObject object);

    MCNAPI void $DestroyPipelineState(::renoir::PipelineStateObject object);

    MCNAPI bool $CreateVertexBuffer(::renoir::VertexType type, uint count, ::renoir::VertexBufferObject object, bool);

    MCNAPI void $DestroyVertexBuffer(::renoir::VertexBufferObject object);

    MCNAPI void* $MapVertexBuffer(::renoir::VertexBufferObject object);

    MCNAPI void $UnmapVertexBuffer(::renoir::VertexBufferObject object, uint count);

    MCNAPI bool
    $CreateIndexBuffer(::renoir::IndexBufferType format, uint count, ::renoir::IndexBufferObject object, bool);

    MCNAPI void $DestroyIndexBuffer(::renoir::IndexBufferObject object);

    MCNAPI void* $MapIndexBuffer(::renoir::IndexBufferObject object);

    MCNAPI void $UnmapIndexBuffer(::renoir::IndexBufferObject object, uint elemCount);

    MCNAPI bool $CreateConstantBuffer(::renoir::CBType type, ::renoir::ConstantBufferObject object, uint size);

    MCNAPI void $DestroyConstantBuffer(::renoir::ConstantBufferObject object);

    MCNAPI bool $CreateTexture(
        ::renoir::Texture2DObject  object,
        ::renoir::Texture2D const& description,
        void const*                data,
        uint                       dataLen
    );

    MCNAPI void $DestroyTexture(::renoir::Texture2DObject object);

    MCNAPI void $UpdateTexture(
        ::renoir::Texture2DObject  object,
        ::renoir::Texture2D const& description,
        ::renoir::UpdateBox*       boxes,
        void const**               newBytes,
        uint                       count,
        bool
    );

    MCNAPI bool $CreateDepthStencilTexture(
        ::renoir::DepthStencilTextureObject  object,
        ::renoir::DepthStencilTexture const& description
    );

    MCNAPI void $DestroyDepthStencilTexture(::renoir::DepthStencilTextureObject object);

    MCNAPI void $CopyTextureToTexture(
        ::renoir::Texture2DObject,
        ::renoir::Texture2DObject,
        ::renoir::UpdateBox,
        ::renoir::float2
    );

    MCNAPI bool $CreateSampler2D(::renoir::Sampler2DObject object, ::renoir::Sampler2D const& description);

    MCNAPI void $DestroySampler2D(::renoir::Sampler2DObject object);

    MCNAPI bool $ReadTexture(::renoir::TextureObject, ::renoir::UpdateBox const&, void*);

    MCNAPI void $ExecuteRendering(
        ::renoir::RendererBackend::BackendCommandsBuffer const*    buffers,
        uint                                                       buffersCount,
        ::renoir::RendererBackend::ConstantBufferUpdateData const* cboUpdates,
        uint                                                       numCboUpdates
    );

    MCNAPI void $ExecuteResourceCommands(
        ::renoir::RendererBackend::BackendResourceCommandsBuffer const* buffers,
        uint                                                            buffersCount,
        ::renoir::ResourcesCommandsStage
    );

    MCNAPI void $EndCommands();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI
