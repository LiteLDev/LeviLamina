#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/ScreenContext.h"
#include "mc/client/renderer/MinecraftGraphicsPipeline.h"
#include "mc/client/renderer/RenderGraph.h"
#include "mc/deps/core/file/PathBuffer.h"
#include "mc/deps/core/math/Matrix.h"
#include "mc/deps/core/memory/LinearAllocator.h"
#include "mc/deps/core/timing/Clock.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class CommandListQueue;
#endif
class Dimension;
class FrameAnomalyDetector;
class IClientInstance;
class IRenderChunkGarbageCollection;
class InsideCubeRenderer;
class Level;
#if defined(LL_PLAT_A)
class LevelRenderer;
#endif
class MinecraftGraphics;
class PlayerRenderView;
class Tessellator;
class TickingTextureStage;
namespace Bedrock::PubSub { template <typename T0> class Connector; }
namespace Gameface { class IOffscreenRenderer; }
namespace mce { class Color; }
namespace mce { class RenderContext; }
struct FrameRenderObject;
// clang-format on

class GameRenderer {
public:
    // GameRenderer inner types declare
    // clang-format off
    struct Overlays;
    // clang-format on

    // GameRenderer inner types define
    enum class FrameCaptureMode : int {
        Screenshot = 0,
        Panorama   = 1,
    };

    using FrameObjectPtr = ::std::unique_ptr<::FrameRenderObject, ::std::function<void(::FrameRenderObject*)>>;

    using PauseStateChangeConnector = ::Bedrock::PubSub::Connector<void(bool)>;

    struct Overlays {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnkf73a00;
        ::ll::UntypedStorage<8, 8> mUnk135a3c;
        ::ll::UntypedStorage<8, 8> mUnk9d7804;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~Overlays();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        Overlays& operator=(Overlays const&);
        Overlays();
#endif

#if defined(LL_PLAT_A)
        Overlays& operator=(Overlays const&);
        Overlays();
        Overlays(Overlays const&);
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
    ::std::unique_ptr<::FrameRenderObject, ::std::function<void(::FrameRenderObject*)>>
                                                                  mFrameObject_NoAccessOutsideRender;
    ::LinearAllocator<::FrameRenderObject>                        mLinearAllocator;
    ::MinecraftGraphicsPipeline                                   mMinecraftGraphicsPipeline;
    ::MinecraftGraphics&                                          mMinecraftGraphics;
    ::Bedrock::NonOwnerPointer<::IClientInstance>                 mClient;
    ::Bedrock::NotNullNonOwnerPtr<::IClientInstance>              mPrimaryClient;
    ::Bedrock::NotNullNonOwnerPtr<::Gameface::IOffscreenRenderer> mGamefaceOffscreenRenderer;
    ::Bedrock::NotNullNonOwnerPtr<::FrameAnomalyDetector>         mFrameAnomalyDetector;
    ::GameRenderer::Overlays                                      mOverlays;
    ::mce::RenderGraph                                            mRenderGraph;
    ::mce::Clock                                                  mClock;
    ::std::unique_ptr<::Tessellator>                              mTessellator;
    ::TickingTextureStage*                                        mTickingTextureStage;
    float                                                         mLastClockTime;
    bool                                                          mFlushedInitCommandList;
    int                                                           _tick;
    short                                                         mPointerX;
    short                                                         mPointerY;
    bool                                                          mUseLowFrequencyUIRender;
    ::std::optional<::GameRenderer::FrameCaptureMode>             mFrameCaptureMode;
    ::std::unique_ptr<::InsideCubeRenderer>                       mInsideCubeRenderer;
    ::std::chrono::nanoseconds                                    mLastFrameTime;
    ::std::vector<::std::shared_ptr<::PlayerRenderView>>          mPlayerViews;
    ::ll::UntypedStorage<8, 8>                                    mDirectOutputStage;
    ::ll::UntypedStorage<8, 8>                                    mCommandListQueue;
    ::std::optional<::ScreenContext>                              mCurrentFrameScreenContext;
    ::Matrix                                                      mLastLevelViewMatrix;
    ::Matrix                                                      mLastLevelViewMatrixAbsolute;
    ::Matrix                                                      mLastLevelProjMatrix;
    ::Matrix                                                      mLastLevelWorldMatrix;
    ::Matrix                                                      mCubemapWorldMatrix;
    bool                                                          mCubemapRotationPaused;
    double                                                        mCubemapRotationSeconds;
    bool                                                          mHasCustomSoftwareCursor;
    ::Core::PathBuffer<::std::string>                             mCustomSoftwareCursorAsset;
    ::std::string                                                 mExperimentsString;
    ::std::unique_ptr<::IRenderChunkGarbageCollection>            mGarbageCollection;
    ::Bedrock::PubSub::Subscription                               mPauseSubscription;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~GameRenderer();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI GameRenderer(
        ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const&       ci,
        ::MinecraftGraphics&                                          graphics,
        ::Bedrock::NotNullNonOwnerPtr<::Gameface::IOffscreenRenderer> gamefaceOffscreenRenderer,
        ::Bedrock::NotNullNonOwnerPtr<::FrameAnomalyDetector> const&  frameAnomalyDetector
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI GameRenderer(
        ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const&             ci,
        ::MinecraftGraphics&                                                graphics,
        ::Bedrock::NotNullNonOwnerPtr<::Gameface::IOffscreenRenderer> const gamefaceOffscreenRenderer,
        ::Bedrock::NotNullNonOwnerPtr<::FrameAnomalyDetector> const&        frameAnomalyDetector
    );
#endif

    MCNAPI void _checkAndDrawInputUI(::ScreenContext& screenContext);

#if defined(LL_PLAT_A)
    MCNAPI ::std::weak_ptr<::PlayerRenderView> addPlayerRenderView(::LevelRenderer& renderer);
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) void createRenderGraph(::mce::RenderContext& renderContext, bool onResume);

#if defined(LL_PLAT_A)
    MCNAPI void endFrame(::mce::RenderContext& renderContext);

    MCNAPI ::Matrix const& getCubemapWorldMat() const;

    MCNAPI ::Matrix const& getLastLevelProjSpace() const;

    MCNAPI ::Matrix const& getLastLevelViewSpace() const;

    MCNAPI ::IRenderChunkGarbageCollection& getRenderChunkGarbageCollection();

    MCNAPI ::Tessellator& getTessellator();
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::ScreenContext makeScreenContext(float a);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ScreenContext makeScreenContext(float const a);
#endif

    MCNAPI void onAppSuspended();

    MCNAPI void onSubClientRemoved(::IClientInstance const& client);

#if defined(LL_PLAT_A)
    MCNAPI void recreateTickingTextureStage();
#endif

    MCNAPI void registerPauseManagerCallback(::Bedrock::PubSub::Connector<void(bool)>& connector);

#if defined(LL_PLAT_A)
    MCNAPI void removePlayerRenderView(::PlayerRenderView* view);
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) void renderCurrentFrame(float a);

    MCNAPI void renderDebugScreen(::ScreenContext& screenContext, ::IClientInstance& client);

#if defined(LL_PLAT_A)
    MCNAPI void renderInsideCubes(::ScreenContext& screenContext);

    MCNAPI void setCapturingFrame(::std::optional<::GameRenderer::FrameCaptureMode> frameCaptureMode);

    MCNAPI void setClient(::IClientInstance& ci);

    MCNAPI void setCommandListQueue(::CommandListQueue& commandListQueue);

    MCNAPI void setCubemapRotationPaused(bool paused);

    MCNAPI void setLastLevelProjSpace(::Matrix const& projMat);

    MCNAPI void setLastLevelViewSpace(::Matrix const& viewMat);

    MCNAPI void setLastLevelViewSpaceAbsolute(::Matrix const& viewMat);

    MCNAPI void setLastLevelWorldSpace(::Matrix const& worldMat);
#endif

    MCNAPI void setLevel(::Level* level, ::Dimension* dimension);

#if defined(LL_PLAT_A)
    MCNAPI void setLowFrequencyUIRender(bool val);
#endif

    MCNAPI void tick();

#if defined(LL_PLAT_A)
    MCNAPI bool useLowFrequencyUIRender() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GameRenderer& operator=(GameRenderer const&);
    GameRenderer();
    GameRenderer(GameRenderer const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void clearRenderTarget(::ScreenContext& screenContext);
#endif

    MCNAPI static void setClearColor(::IClientInstance& client, ::ScreenContext& screenContext);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::mce::Color& mClearColor();

    MCNAPI static bool& mSplitScreenActive();

    MCNAPI static ::std::string& mVersionString();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const&       ci,
        ::MinecraftGraphics&                                          graphics,
        ::Bedrock::NotNullNonOwnerPtr<::Gameface::IOffscreenRenderer> gamefaceOffscreenRenderer,
        ::Bedrock::NotNullNonOwnerPtr<::FrameAnomalyDetector> const&  frameAnomalyDetector
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const&             ci,
        ::MinecraftGraphics&                                                graphics,
        ::Bedrock::NotNullNonOwnerPtr<::Gameface::IOffscreenRenderer> const gamefaceOffscreenRenderer,
        ::Bedrock::NotNullNonOwnerPtr<::FrameAnomalyDetector> const&        frameAnomalyDetector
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
