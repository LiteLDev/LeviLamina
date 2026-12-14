#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/ImageBufferResourceManager.h"
#include "mc/client/renderer/TickingTextures.h"
#include "mc/deps/minecraft_renderer/resources/TextureResourceService.h"
#include "mc/deps/minecraft_renderer/resources/mcr/DynamicTextureResourceManager.h"

// auto generated forward declare list
// clang-format off
class RuntimeLocalLightingConfig;
namespace mce { class RenderContext; }
namespace mce { struct BufferResourceService; }
namespace mcr { struct DeferredResourceTransactions; }
// clang-format on

class MinecraftGameplayGraphicsResources {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 64)>                      mImageResources;
    ::ll::UntypedStorage<8, 8>                                          mImageResourceTracker;
    ::ImageBufferResourceManager                                        mItemAtlasResources;
    ::ll::UntypedStorage<8, 8>                                          mSharedImageBufferAtlasTracker;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(24, 16)>                      mDynamicImageResourceManager;
    ::ll::UntypedStorage<8, 8>                                          mDynamicImageTracker;
    ::TickingTextures                                                   mTickingTextures;
    ::mcr::DynamicTextureResourceManager                                mDynamicTextures;
    ::mce::TextureResourceService                                       mTextureResourceService;
    ::std::shared_ptr<::mce::BufferResourceService>                     mBufferResourceService;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), LL_PLATVAL_SC(416, 576)> mImmediateBufferResourceService;
    ::std::weak_ptr<::RuntimeLocalLightingConfig const>                 mRuntimeLocalLightingConfig;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI explicit MinecraftGameplayGraphicsResources(::mce::RenderContext& renderContext);
#endif

    MCNAPI ~MinecraftGameplayGraphicsResources();

    MCNAPI void cleanImageCachesForActiveResourcePackChange();

#if defined(LL_PLAT_A)
    MCNAPI void deviceLost();
#endif

    MCNAPI void flushResourceService();

    MCNAPI ::mcr::DeferredResourceTransactions getDeferredResourceTransactions();

    MCNAPI void reloadTickingTextures();

    MCNAPI void resume();

#if defined(LL_PLAT_A)
    MCNAPI bool servicesAreEnabled() const;

    MCNAPI void suspend();

    MCNAPI void tickUpdate();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    explicit MinecraftGameplayGraphicsResources(::mce::RenderContext& renderContext);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MinecraftGameplayGraphicsResources();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::mce::RenderContext& renderContext);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
