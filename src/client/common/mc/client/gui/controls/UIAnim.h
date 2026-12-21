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

#if defined(LL_PLAT_C)
    virtual bool tick(::UIControl& ownerControl, float deltaTime);
#endif

#if defined(LL_PLAT_A)
    virtual bool tick(::UIControl& ownerControl, float const deltaTime);
#endif

    virtual void updateProperties(::UIAnimationComponent& animComponent);

    virtual void onResourcesLoaded(::UIAnimationComponent& animComponent);

    virtual void _reset(::UIControl& ownerControl);

    virtual void _play();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI UIAnim(::UIAnim const&);

    MCNAPI UIAnim(::ui::AnimationType animType, ::UIResolvedDef const& def);

#if defined(LL_PLAT_C)
    MCNAPI bool _hasEndEventId(uint id, ::std::set<void const*>& otherAnimations) const;

    MCNAPI bool _hasPlayEventId(uint playEventId, ::std::set<void const*>& otherAnimations) const;
#endif

    MCNAPI void destroy();

#if defined(LL_PLAT_A)
    MCNAPI bool hasEndEventId(uint id) const;

    MCNAPI bool hasPlayEventId(uint playEventId) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    UIAnim& operator=(UIAnim const&);
    UIAnim();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::UIAnim const&);

    MCNAPI void* $constructor(::ui::AnimationType animType, ::UIResolvedDef const& def);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::shared_ptr<::UIAnim> $clone();

    MCNAPI char const* $getInitialValueKey() const;

#if defined(LL_PLAT_C)
    MCNAPI bool $tick(::UIControl& ownerControl, float deltaTime);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool $tick(::UIControl& ownerControl, float const deltaTime);
#endif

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
