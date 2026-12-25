#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/common/SubClientId.h"
#include "mc/deps/minecraft_renderer/renderer/DynamicTexture.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/LevelListener.h"
#include "mc/world/level/dimension/DimensionType.h"

// auto generated forward declare list
// clang-format off
class FrameUpdateContext;
class IClientInstance;
class LevelRendererCamera;
namespace mce { struct ClientTexture; }
namespace mce { struct Image; }
struct BiomeBlendingSample;
struct DeferredBiomeInfo;
// clang-format on

class BiomeBlendingMapRenderer : public ::LevelListener {
public:
    // member variables
    // NOLINTBEGIN
    ::IClientInstance&                      mClientInstance;
    ::LevelRendererCamera&                  mLevelRendererCamera;
    bool                                    mIsTextureUpdateInProgress;
    int                                     mCurrentTextureUpdateX;
    int                                     mCurrentTextureUpdateY;
    int                                     mTextureUpdateSizeX;
    int                                     mTextureUpdateSizeY;
    ::BlockPos                              mTextureUpdatePosition;
    ::DimensionType                         mTextureUpdateDimension;
    int const                               mTextureDimensions;
    int const                               mTextureUpdateBlockSize;
    int const                               mMaxTextureUpdatesPerFrame;
    int const                               mBiomeBlendingPixelSize;
    float const                             mUpdateDistanceThreshold;
    bool                                    mIsFirstUpdate;
    ::BlockPos                              mLastUpdatePosition;
    ::DimensionType                         mLastUpdateDimension;
    ::std::shared_ptr<::mce::ClientTexture> mBiomeBlendingTexture;
    ::mce::DynamicTexture const             mBiomeBlendingTextureID;
    ::std::shared_ptr<::mce::Image>         mBiomeBlendingBackBuffer;
    int                                     mMaxBiomeIndex;
    bool                                    mIsTextureDirty;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BiomeBlendingMapRenderer() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI BiomeBlendingMapRenderer(
        ::SubClientId          subClientId,
        ::IClientInstance&     clientInstance,
        ::LevelRendererCamera& levelRendererCamera
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI BiomeBlendingMapRenderer(
        ::SubClientId const    subClientId,
        ::IClientInstance&     clientInstance,
        ::LevelRendererCamera& levelRendererCamera
    );
#endif

    MCNAPI void frameUpdate(::FrameUpdateContext& frameUpdateContext);

    MCNAPI ::BiomeBlendingSample
    sampleAtPosition(::glm::vec3 const& samplePosition, ::std::vector<::DeferredBiomeInfo> const& biomeInfo) const;

    MCNAPI void updateTexture(::std::vector<::DeferredBiomeInfo> const& biomeInfo);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BiomeBlendingMapRenderer& operator=(BiomeBlendingMapRenderer const&);
    BiomeBlendingMapRenderer();
    BiomeBlendingMapRenderer(BiomeBlendingMapRenderer const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::SubClientId          subClientId,
        ::IClientInstance&     clientInstance,
        ::LevelRendererCamera& levelRendererCamera
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::SubClientId const    subClientId,
        ::IClientInstance&     clientInstance,
        ::LevelRendererCamera& levelRendererCamera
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

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
