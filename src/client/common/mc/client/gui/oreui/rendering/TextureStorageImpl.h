#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/rendering/IRenderingBackendTextureService.h"
#include "mc/client/gui/oreui/rendering/IRenderingBackendTextureStorage.h"
#include "mc/deps/core/checked_resource_service/ClientResourcePointer.h"
#include "mc/deps/minecraft_renderer/resources/ClientTexture.h"
#include "mc/deps/renderer/hal/interface/SamplerStateDescription.h"
#include "mc/external/gameface/renoir/DepthStencilTextureObject.h"
#include "mc/external/gameface/renoir/Sampler2DObject.h"
#include "mc/external/gameface/renoir/Texture2DObject.h"
#include "mc/external/render_dragon/resources/ResourcePointer.h"
#include "mc/external/render_dragon/resources/TextureDescription.h"
#include "mc/platform/brstd/function_ref.h"

// auto generated forward declare list
// clang-format off
namespace Gameface { class TemporaryTextureHolder; }
namespace Gameface { struct BackendTextureStorageDependencies; }
namespace Gameface { struct VisitedRenderTarget; }
namespace Gameface { struct VisitedSampler; }
namespace Gameface { struct VisitedTexture; }
namespace renoir { struct DepthStencilTexture; }
namespace renoir { struct Sampler2D; }
namespace renoir { struct SetPSSamplersCmd; }
namespace renoir { struct SetPSTexturesCmd; }
namespace renoir { struct SetRenderTargetCmd; }
namespace renoir { struct Texture2D; }
namespace renoir { struct UpdateBox; }
// clang-format on

namespace Gameface {

class TextureStorageImpl : public ::Gameface::IRenderingBackendTextureStorage {
public:
    // TextureStorageImpl inner types declare
    // clang-format off
    struct TextureStorage;
    struct WrapUserTextureArgs;
    // clang-format on

    // TextureStorageImpl inner types define
    struct TextureStorage {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 24> mTexture;
        ::ll::UntypedStorage<8, 64> mDesc;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~TextureStorage();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct WrapUserTextureArgs {
    public:
        // member variables
        // NOLINTBEGIN
        ::renoir::Texture2D const&       mDescription;
        ::renoir::Texture2DObject const& mObject;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        WrapUserTextureArgs& operator=(WrapUserTextureArgs const&);
        WrapUserTextureArgs();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::renoir::Texture2DObject, ::Gameface::TextureStorageImpl::TextureStorage> mTextures;
    ::std::unordered_map<::renoir::DepthStencilTextureObject, ::Gameface::TextureStorageImpl::TextureStorage>
                                                                                    mDepthTextures;
    ::std::unordered_map<::renoir::Sampler2DObject, ::mce::SamplerStateDescription> mSamplers;
    ::std::array<::renoir::Texture2DObject, 5>                                      mRequestedTextures;
    ::std::array<::renoir::Sampler2DObject, 5>                                      mRequestedSamplers;
    ::Gameface::TemporaryTextureHolder&                                             mTemporaryTextureHolder;
    ::gsl::not_null<::std::unique_ptr<::Gameface::IRenderingBackendTextureService>> mTextureService;
    ::ll::UntypedStorage<1, 2>                                                      mConfig;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void wrapUserRenderTarget(
        ::mce::ClientTexture             texture,
        ::renoir::Texture2D const&       description,
        ::renoir::Texture2DObject const& object
    ) /*override*/;

#if defined(LL_PLAT_C)
    virtual void
    wrapUserTexture(uint64 id, ::renoir::Texture2D const& description, ::renoir::Texture2DObject object) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void wrapUserTexture(
        uint64                          id,
        ::renoir::Texture2D const&      description,
        ::renoir::Texture2DObject const object
    ) /*override*/;
#endif

#if defined(LL_PLAT_C)
    virtual void createTexture(
        ::renoir::Texture2DObject  object,
        ::renoir::Texture2D const& description,
        void const*                data,
        uint                       dataLen
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void createTexture(
        ::renoir::Texture2DObject const object,
        ::renoir::Texture2D const&      description,
        void const*                     data,
        uint const                      dataLen
    ) /*override*/;
#endif

#if defined(LL_PLAT_C)
    virtual void destroyTexture(::renoir::Texture2DObject object) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void destroyTexture(::renoir::Texture2DObject const object) /*override*/;
#endif

#if defined(LL_PLAT_C)
    virtual void updateTexture(
        ::renoir::Texture2DObject  object,
        ::renoir::Texture2D const& description,
        ::renoir::UpdateBox*       boxes,
        void const**               newBytes,
        uint                       count
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void updateTexture(
        ::renoir::Texture2DObject const object,
        ::renoir::Texture2D const&      description,
        ::renoir::UpdateBox*            boxes,
        void const**                    newBytes,
        uint const                      count
    ) /*override*/;
#endif

#if defined(LL_PLAT_C)
    virtual void createDepthStencilTexture(
        ::renoir::DepthStencilTextureObject  object,
        ::renoir::DepthStencilTexture const& description
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void createDepthStencilTexture(
        ::renoir::DepthStencilTextureObject const object,
        ::renoir::DepthStencilTexture const&      description
    ) /*override*/;
#endif

#if defined(LL_PLAT_C)
    virtual void destroyDepthStencilTexture(::renoir::DepthStencilTextureObject object) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void destroyDepthStencilTexture(::renoir::DepthStencilTextureObject const object) /*override*/;
#endif

#if defined(LL_PLAT_C)
    virtual void createSampler2D(::renoir::Sampler2DObject object, ::renoir::Sampler2D const& description) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void
    createSampler2D(::renoir::Sampler2DObject const object, ::renoir::Sampler2D const& description) /*override*/;
#endif

#if defined(LL_PLAT_C)
    virtual void destroySampler2D(::renoir::Sampler2DObject object) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void destroySampler2D(::renoir::Sampler2DObject const object) /*override*/;
#endif

#if defined(LL_PLAT_C)
    virtual void visitRenderTarget(
        ::renoir::SetRenderTargetCmd const& cmd,
        ::brstd::function_ref<
            void(::Gameface::VisitedRenderTarget const&) const,
            void(::Gameface::VisitedRenderTarget const&)> visitor
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void visitRenderTarget(
        ::renoir::SetRenderTargetCmd const& cmd,
        ::brstd::function_ref<
            void(::Gameface::VisitedRenderTarget const&) const,
            void(::Gameface::VisitedRenderTarget const&)> visitor
    ) /*override*/;
#endif

    virtual void
    setPSSamplers(::renoir::SetPSSamplersCmd const& cmd, ::renoir::Sampler2DObject const* samplers) /*override*/;

    virtual void
    setPSTextures(::renoir::SetPSTexturesCmd const& cmd, ::renoir::Texture2DObject const* textures) /*override*/;

#if defined(LL_PLAT_C)
    virtual void visitMeshTextures(
        ::brstd::function_ref<void(::Gameface::VisitedTexture const&) const, void(::Gameface::VisitedTexture const&)>
            visitor
    ) /*override*/;

    virtual void visitMeshSamplers(
        ::brstd::function_ref<void(::Gameface::VisitedSampler const&) const, void(::Gameface::VisitedSampler const&)>
            visitor
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void visitMeshTextures(
        ::brstd::function_ref<void(::Gameface::VisitedTexture const&) const, void(::Gameface::VisitedTexture const&)>
            visitor
    ) /*override*/;

    virtual void visitMeshSamplers(
        ::brstd::function_ref<void(::Gameface::VisitedSampler const&) const, void(::Gameface::VisitedSampler const&)>
            visitor
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ~TextureStorageImpl() /*override*/;
#else
    virtual ~TextureStorageImpl() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI explicit TextureStorageImpl(::Gameface::BackendTextureStorageDependencies&& deps);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    explicit TextureStorageImpl(::Gameface::BackendTextureStorageDependencies&& deps);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TextureStorageImpl& operator=(TextureStorageImpl const&);
    TextureStorageImpl();
    TextureStorageImpl(TextureStorageImpl const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::Gameface::BackendTextureStorageDependencies&& deps);
#endif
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
    MCNAPI void $wrapUserRenderTarget(
        ::mce::ClientTexture             texture,
        ::renoir::Texture2D const&       description,
        ::renoir::Texture2DObject const& object
    );

#if defined(LL_PLAT_C)
    MCNAPI void $wrapUserTexture(uint64 id, ::renoir::Texture2D const& description, ::renoir::Texture2DObject object);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void
    $wrapUserTexture(uint64 id, ::renoir::Texture2D const& description, ::renoir::Texture2DObject const object);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void $createTexture(
        ::renoir::Texture2DObject  object,
        ::renoir::Texture2D const& description,
        void const*                data,
        uint                       dataLen
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $createTexture(
        ::renoir::Texture2DObject const object,
        ::renoir::Texture2D const&      description,
        void const*                     data,
        uint const                      dataLen
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI void $destroyTexture(::renoir::Texture2DObject object);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $destroyTexture(::renoir::Texture2DObject const object);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void $updateTexture(
        ::renoir::Texture2DObject  object,
        ::renoir::Texture2D const& description,
        ::renoir::UpdateBox*       boxes,
        void const**               newBytes,
        uint                       count
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $updateTexture(
        ::renoir::Texture2DObject const object,
        ::renoir::Texture2D const&      description,
        ::renoir::UpdateBox*            boxes,
        void const**                    newBytes,
        uint const                      count
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI void $createDepthStencilTexture(
        ::renoir::DepthStencilTextureObject  object,
        ::renoir::DepthStencilTexture const& description
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $createDepthStencilTexture(
        ::renoir::DepthStencilTextureObject const object,
        ::renoir::DepthStencilTexture const&      description
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI void $destroyDepthStencilTexture(::renoir::DepthStencilTextureObject object);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $destroyDepthStencilTexture(::renoir::DepthStencilTextureObject const object);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void $createSampler2D(::renoir::Sampler2DObject object, ::renoir::Sampler2D const& description);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $createSampler2D(::renoir::Sampler2DObject const object, ::renoir::Sampler2D const& description);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void $destroySampler2D(::renoir::Sampler2DObject object);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $destroySampler2D(::renoir::Sampler2DObject const object);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void $visitRenderTarget(
        ::renoir::SetRenderTargetCmd const& cmd,
        ::brstd::function_ref<
            void(::Gameface::VisitedRenderTarget const&) const,
            void(::Gameface::VisitedRenderTarget const&)> visitor
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $visitRenderTarget(
        ::renoir::SetRenderTargetCmd const& cmd,
        ::brstd::function_ref<
            void(::Gameface::VisitedRenderTarget const&) const,
            void(::Gameface::VisitedRenderTarget const&)> visitor
    );
#endif

    MCNAPI void $setPSSamplers(::renoir::SetPSSamplersCmd const& cmd, ::renoir::Sampler2DObject const* samplers);

    MCNAPI void $setPSTextures(::renoir::SetPSTexturesCmd const& cmd, ::renoir::Texture2DObject const* textures);

#if defined(LL_PLAT_C)
    MCNAPI void $visitMeshTextures(
        ::brstd::function_ref<void(::Gameface::VisitedTexture const&) const, void(::Gameface::VisitedTexture const&)>
            visitor
    );

    MCNAPI void $visitMeshSamplers(
        ::brstd::function_ref<void(::Gameface::VisitedSampler const&) const, void(::Gameface::VisitedSampler const&)>
            visitor
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $visitMeshTextures(
        ::brstd::function_ref<void(::Gameface::VisitedTexture const&) const, void(::Gameface::VisitedTexture const&)>
            visitor
    );

    MCNAPI void $visitMeshSamplers(
        ::brstd::function_ref<void(::Gameface::VisitedSampler const&) const, void(::Gameface::VisitedSampler const&)>
            visitor
    );
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Gameface
