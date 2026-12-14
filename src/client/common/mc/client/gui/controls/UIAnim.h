#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/AnimationType.h"

// auto generated forward declare list
// clang-format off
class UIAnimationComponent;
class UIControl;
class UIResolvedDef;
// clang-format on

class UIAnim {
public:
    // UIAnim inner types define
    enum class State : int {
        Running          = 0,
        Waiting          = 1,
        WaitingForRender = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ui::AnimationType mAnimType;
    float               mTime;
    float (*mEase)(float, float, float);
    ::UIAnim::State             mState;
    uint                        mAnimEndEventId;
    uint                        mPlayEventId;
    uint                        mResetEventId;
    float                       mDuration;
    ::std::string               mName;
    ::std::string               mNext;
    ::std::string               mDestroyControlAtEnd;
    bool                        mResettable;
    bool                        mWaitUntilRenderedToPlay;
    bool                        mRendered;
    ::std::shared_ptr<::UIAnim> mNextAnim;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~UIAnim();

    virtual ::std::shared_ptr<::UIAnim> clone();

    virtual char const* getInitialValueKey() const;

    virtual bool tick(::UIControl& ownerControl, float const deltaTime);

    virtual void updateProperties(::UIAnimationComponent& animComponent);

    virtual void onResourcesLoaded(::UIAnimationComponent& animComponent);

    virtual void _reset(::UIControl& ownerControl);

    virtual void _play();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI UIAnim(::ui::AnimationType animType, ::UIResolvedDef const& def);

#if defined(LL_PLAT_C)
    MCNAPI bool _hasEndEventId(uint id, ::std::set<void const*>& otherAnimations) const;

    MCNAPI bool _hasPlayEventId(uint playEventId, ::std::set<void const*>& otherAnimations) const;
#endif

    MCNAPI void destroy();

#if defined(LL_PLAT_A)
    MCNAPI bool hasEndEventId(uint id) const;

    MCNAPI bool hasPlayEventId(uint playEventId) const;

    MCNAPI UIAnim(::UIAnim const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    UIAnim();
#endif

#if defined(LL_PLAT_A)
    UIAnim& operator=(UIAnim const&);
    UIAnim();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ui::AnimationType animType, ::UIResolvedDef const& def);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::UIAnim const&);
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
    MCNAPI ::std::shared_ptr<::UIAnim> $clone();

    MCNAPI char const* $getInitialValueKey() const;

    MCNAPI bool $tick(::UIControl& ownerControl, float const deltaTime);

    MCNAPI void $updateProperties(::UIAnimationComponent& animComponent);

    MCNAPI void $onResourcesLoaded(::UIAnimationComponent& animComponent);

    MCNAPI void $_reset(::UIControl& ownerControl);

    MCNAPI void $_play();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
