#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/BaseScreen.h"
#include "mc/deps/core/math/Vec2.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/input/enums/DirectionId.h"
#include "mc/deps/input/enums/FocusImpact.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Frustum;
class FullScreenEffectRenderer;
class HitResult;
class IClientInstance;
class IMinecraftGame;
class LevelRenderer;
class Player;
class RectangleArea;
class ScreenContext;
namespace mce { class Camera; }
struct FrameRenderObject;
struct ScreenSizeData;
// clang-format on

class InGamePlayScreen : public ::BaseScreen {
public:
    // member variables
    // NOLINTBEGIN
    ::Vec3                                           mPickDirection;
    ::Vec2                                           mTurnDelta;
    ::Vec2                                           mLastPlayerRotation;
    ::Vec2                                           mLastPlayerAngleVel;
    ::Vec2                                           mLastHandRotation;
    ::Vec2                                           mLastHandVel;
    double                                           mLastTime;
    double                                           mLastVRStepSoundTime;
    ::Vec3                                           mPreviousDirectTurnVector;
    float                                            mTapTurnAmountRadians;
    float                                            mLastDirectTurnAmountRadians;
    float                                            mRotXTouch;
    float                                            mRotYTouch;
    float                                            mRotXTouchLast;
    float                                            mRotYTouchLast;
    float                                            mLastTickT;
    int                                              mTick;
    bool                                             mTapTurnActive;
    bool                                             mPrevTapTurnActive;
    bool                                             mPrevAtBorder;
    bool                                             mRollTurnTempActivation;
    float                                            mDXLast;
    float                                            mDYLast;
    ::Vec3                                           mLastHitLocation;
    bool                                             mbHitLocationRecorded;
    ::std::unique_ptr<::FullScreenEffectRenderer>    mFullscreenEffectRenderer;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(208, 224)> mOnCameraEffectRenderer;
    ::IMinecraftGame&                                mMinecraft;
    ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> mClient;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~InGamePlayScreen() /*override*/;

    virtual void applyInput(float a) /*override*/;

    virtual void prepareFrame(::ScreenContext& screenContext) /*override*/;

    virtual void render(::ScreenContext& screenContext, ::FrameRenderObject const& renderObj) /*override*/;

    virtual void postRenderUpdate(::ScreenContext& screenContext) /*override*/;

    virtual void onFocusGained() /*override*/;

    virtual bool renderGameBehind() const /*override*/;

    virtual void tick(int nTick, int maxTick) /*override*/;

    virtual bool isShowingMenu() const /*override*/;

    virtual bool isModal() const /*override*/;

    virtual bool renderOnlyWhenTopMost() const /*override*/;

    virtual bool shouldStealMouse() const /*override*/;

    virtual void handleDirection(::DirectionId directionId, float x, float y, ::FocusImpact focusImpact) /*override*/;

    virtual void handlePointerPressed(bool pressed) /*override*/;

    virtual void init(::ScreenSizeData const& screenSizeData) /*override*/;

    virtual ::std::string getScreenName() const /*override*/;

    virtual bool equalsScreenName(::std::string_view comparison) const /*override*/;

    virtual bool containsScreenNameSubstring(::std::string_view substring) const /*override*/;

    virtual bool isPlayScreen() const /*override*/;

    virtual ::RectangleArea getAreaOfControlByName(::std::string const&) const /*override*/;

    virtual bool forceUpdateActiveSceneStackWhenPushed() const /*override*/;

    virtual bool _isPlayerSuspended() const;

    virtual void
    _renderLevelPrep(::ScreenContext& screenContext, ::LevelRenderer& levelRenderer, ::Actor& cameraEntity);

    virtual void _renderLevel(::ScreenContext& screenContext, ::FrameRenderObject const& renderObj);

    virtual void _preLevelRender(::ScreenContext& screenContext);

    virtual void _postLevelRender(::ScreenContext& screenContext, ::LevelRenderer& levelRenderer);

    virtual bool _shouldRenderFirstPersonObjects(::LevelRenderer& levelRenderer) const;

    virtual bool _updateFreeformPickDirection(
        float,
        ::Vec3&      outSrc,
        ::Vec3&      outDir,
        ::HitResult& outHitResult,
        ::HitResult& outLiquidHit
    );

    virtual void _saveMatrices(::mce::Camera& camera);

    virtual void _renderTransparentFirstPerson3DObjects(::ScreenContext& screenContext, ::LevelRenderer& levelRenderer);

    virtual void _renderItemInHand(::ScreenContext& screenContext, ::Player& player);

    virtual void _prepareCuller(::mce::Camera& camera, ::Frustum& frustumData);

    virtual void _localPlayerTurned(float yawDegrees);

    virtual float _getPickRange();

    virtual bool _shouldPushHUD();

    virtual void _updateInGameCursor();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI
    InGamePlayScreen(::IMinecraftGame& minecraftGame, ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const& client);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    InGamePlayScreen& operator=(InGamePlayScreen const&);
    InGamePlayScreen();
    InGamePlayScreen(InGamePlayScreen const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(::IMinecraftGame& minecraftGame, ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const& client);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $applyInput(float a);

    MCNAPI void $prepareFrame(::ScreenContext& screenContext);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $render(::ScreenContext& screenContext, ::FrameRenderObject const& renderObj);

    MCNAPI void $postRenderUpdate(::ScreenContext& screenContext);

    MCNAPI void $onFocusGained();

    MCNAPI bool $renderGameBehind() const;

    MCNAPI void $tick(int nTick, int maxTick);

    MCNAPI bool $isShowingMenu() const;

    MCNAPI bool $isModal() const;

    MCNAPI bool $renderOnlyWhenTopMost() const;

    MCNAPI bool $shouldStealMouse() const;

    MCNAPI void $handleDirection(::DirectionId directionId, float x, float y, ::FocusImpact focusImpact);

    MCNAPI void $handlePointerPressed(bool pressed);

    MCNAPI void $init(::ScreenSizeData const& screenSizeData);

    MCNAPI ::std::string $getScreenName() const;

    MCNAPI bool $equalsScreenName(::std::string_view comparison) const;

    MCNAPI bool $containsScreenNameSubstring(::std::string_view substring) const;

    MCNAPI bool $isPlayScreen() const;

    MCNAPI ::RectangleArea $getAreaOfControlByName(::std::string const&) const;

    MCNAPI bool $forceUpdateActiveSceneStackWhenPushed() const;

    MCNAPI bool $_isPlayerSuspended() const;

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void $_renderLevelPrep(::ScreenContext& screenContext, ::LevelRenderer& levelRenderer, ::Actor& cameraEntity);

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void $_renderLevel(::ScreenContext& screenContext, ::FrameRenderObject const& renderObj);

    MCNAPI void $_preLevelRender(::ScreenContext& screenContext);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $_postLevelRender(::ScreenContext& screenContext, ::LevelRenderer& levelRenderer);

    LL_PLATVAL_SC(MCNAPI, MCAPI) bool $_shouldRenderFirstPersonObjects(::LevelRenderer& levelRenderer) const;

    MCNAPI bool $_updateFreeformPickDirection(
        float,
        ::Vec3&      outSrc,
        ::Vec3&      outDir,
        ::HitResult& outHitResult,
        ::HitResult& outLiquidHit
    );

    MCNAPI void $_saveMatrices(::mce::Camera& camera);

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void $_renderTransparentFirstPerson3DObjects(::ScreenContext& screenContext, ::LevelRenderer& levelRenderer);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $_renderItemInHand(::ScreenContext& screenContext, ::Player& player);

    MCNAPI void $_prepareCuller(::mce::Camera& camera, ::Frustum& frustumData);

    MCNAPI void $_localPlayerTurned(float yawDegrees);

    MCNAPI float $_getPickRange();

    MCNAPI bool $_shouldPushHUD();

    MCNAPI void $_updateInGameCursor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
