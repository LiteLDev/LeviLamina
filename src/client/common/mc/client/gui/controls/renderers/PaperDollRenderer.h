#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/controls/renderers/MinecraftUICustomRenderer.h"
#include "mc/deps/core/string/HashedString.h"
#include "mc/platform/UUID.h"
#include "mc/util/MolangVariableMap.h"

// auto generated forward declare list
// clang-format off
class ActorAnimationGroup;
class AnimationComponent;
class IClientInstance;
class IPaperDollRenderContext;
class IPaperDollUIDefSource;
class IPaperDollUpdateContext;
class MinecraftUIRenderContext;
class PersonaCoCoPaperDollHost;
class SkinPackPin;
class UIControl;
class UICustomRenderer;
class UIScene;
struct OffscreenCaptureDescription;
struct PaperDollRenderOwnerData;
struct PaperDollUpdateOwnerData;
// clang-format on

class PaperDollRenderer : public ::MinecraftUICustomRenderer {
public:
    // PaperDollRenderer inner types define
    enum class RotationStyle : int {
        None                   = 0,
        Automatic              = 1,
        GestureX               = 2,
        CustomY                = 3,
        CustomYHeadFollowMouse = 4,
        Lerping                = 5,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::PaperDollRenderer::RotationStyle                   mRotationStyle;
    ::PaperDollRenderer::RotationStyle                   mPreviousRotationStyle;
    bool                                                 mUseSelectedSkin;
    bool                                                 mUseSkinByName;
    float                                                mDeltaTime;
    float                                                mElapsedTime;
    float                                                mRotation;
    float                                                mTargetRotation;
    float                                                mCameraTiltInDeg;
    float                                                mRotationSpeedMultiplier;
    ::std::string                                        mSkinName;
    ::mce::UUID                                          mPaperDollPackId;
    ::std::optional<::std::string>                       mCoCoPieceId;
    ::std::optional<::HashedString>                      mCoCoEntityIdentifier;
    int                                                  mPaperDollSkinIdx;
    bool                                                 mWaitForSkinInitialize;
    bool                                                 mMarkLocalPlayerAsDirty;
    bool                                                 mShowPersonaCoCo;
    bool                                                 mShrinkToFit;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), 64>       mRemoveSkin;
    ::std::unordered_map<::HashedString, ::HashedString> mParticleEffectsMap;
    ::std::shared_ptr<::AnimationComponent>              mAnimationComponent;
    ::MolangVariableMap                                  mVariables;
    ::std::chrono::steady_clock::time_point              mSkinLastUpdated;
    ::std::unordered_map<::mce::UUID, ::SkinPackPin>     mPinnedPacks;
    ::std::unique_ptr<::PersonaCoCoPaperDollHost>        mCoCoHost;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PaperDollRenderer() /*override*/;

    virtual ::std::shared_ptr<::UICustomRenderer> clone() const /*override*/;

    virtual void
    render(::MinecraftUIRenderContext& renderContext, ::IClientInstance& client, ::UIControl& owner, int) /*override*/;

    virtual bool update(::IClientInstance& client, ::UIControl& owner, ::UIScene const& scene) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PaperDollRenderer();

    MCNAPI explicit PaperDollRenderer(::IPaperDollUIDefSource const& def);

    MCNAPI void _addAnimationIfNotRegistered(
        ::std::shared_ptr<::ActorAnimationGroup> actorAnimationGroup,
        ::HashedString const&                    friendlyName
    );

    MCNAPI ::AnimationComponent& _getAnimationComponent();

    MCNAPI void _render(
        ::IPaperDollRenderContext&           context,
        ::PaperDollRenderOwnerData const&    data,
        ::OffscreenCaptureDescription const* capture
    );

    MCNAPI void _update(::IPaperDollUpdateContext& context, ::PaperDollUpdateOwnerData const& data);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::IPaperDollUIDefSource const& def);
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
    MCNAPI ::std::shared_ptr<::UICustomRenderer> $clone() const;

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void $render(::MinecraftUIRenderContext& renderContext, ::IClientInstance& client, ::UIControl& owner, int);

    MCNAPI bool $update(::IClientInstance& client, ::UIControl& owner, ::UIScene const& scene);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
