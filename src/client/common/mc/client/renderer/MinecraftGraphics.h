#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/MinecraftGameplayGraphicsResources.h"
#include "mc/deps/application/AppPlatformListener.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class FrameUpdateContext;
namespace mce { class ImageResourceLoader; }
#if defined(LL_PLAT_A)
namespace mce { class ImmediateBuffer; }
#endif
namespace mce { class QuadIndexBuffer; }
namespace mce { class RenderContext; }
namespace mce { class ShaderGroup; }
#if defined(LL_PLAT_A)
namespace mce { template <typename T0> class ClientResourcePointer; }
#endif
namespace mce::framebuilder { class PBRTextureDataManager; }
// clang-format on

class MinecraftGraphics : public ::Bedrock::EnableNonOwnerReferences, public ::AppPlatformListener {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::mce::ShaderGroup>                         mShaderGroup;
    ::std::unique_ptr<::mce::QuadIndexBuffer>                     mQuadBuffer;
    ::ll::UntypedStorage<8, 16>                                   mImmediateBuffer;
    ::std::unique_ptr<::mce::framebuilder::PBRTextureDataManager> mPBRTextureDataManager;
    ::std::shared_ptr<::mce::ImageResourceLoader>                 mImageResourceLoader;
    ::MinecraftGameplayGraphicsResources                          mMinecraftGameplayGraphicsResources;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MinecraftGraphics() /*override*/;

    virtual void onAppSuspended() /*override*/;

    virtual void onAppTerminated() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit MinecraftGraphics(::mce::RenderContext& renderContext);

    MCNAPI void frameUpdate(::FrameUpdateContext& frameUpdateContext);

#if defined(LL_PLAT_A)
    MCNAPI ::mce::QuadIndexBuffer& getGlobalQuadBuffer();

    MCNAPI ::std::shared_ptr<::mce::ImageResourceLoader> getImageResourceLoader() const;

    MCNAPI ::mce::ClientResourcePointer<::mce::ImmediateBuffer>& getImmediateBuffer();

    MCNAPI ::MinecraftGameplayGraphicsResources& getMinecraftGameplayGraphicsResources();
#endif

    MCNAPI ::Bedrock::NonOwnerPointer<::mce::framebuilder::PBRTextureDataManager> getPBRTextureDataManager() const;

#if defined(LL_PLAT_A)
    MCNAPI void
    setPBRTextureDataManager(::std::unique_ptr<::mce::framebuilder::PBRTextureDataManager> pbrTextureDataManager);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MinecraftGraphics(::MinecraftGraphics const&) = default;

    ::MinecraftGraphics& operator=(::MinecraftGraphics const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MinecraftGraphics();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::mce::RenderContext& renderContext);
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
    MCNAPI void $onAppSuspended();

    MCNAPI void $onAppTerminated();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftableForAppPlatformListener();

#if defined(LL_PLAT_C)
    MCNAPI static void** $vftableForEnableNonOwnerReferences();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
