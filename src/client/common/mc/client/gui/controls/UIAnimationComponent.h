#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/client/gui/controls/AnimEvent.h"
#endif
#include "mc/client/gui/controls/AnimationTickResult.h"
#include "mc/client/gui/controls/ComponentReceiveActionType.h"
#include "mc/client/gui/controls/UIComponent.h"
#include "mc/client/gui/screens/AnimationStatus.h"

// auto generated forward declare list
// clang-format off
class ScreenInputContext;
class UIAnim;
class UIAnimationController;
class UIControl;
class UIControlFactory;
class UIResolvedDef;
class VisualTree;
namespace mce { struct TimeStep; }
struct ScreenEvent;
// clang-format on

class UIAnimationComponent : public ::UIComponent {
public:
    // UIAnimationComponent inner types declare
    // clang-format off
    struct NewAnimation;
    // clang-format on

    // UIAnimationComponent inner types define
    using AnimList = ::std::vector<::std::shared_ptr<::UIAnim>>;

#if defined(LL_PLAT_C)
    using AnimListIter = ::std::_Vector_iterator<::std::_Vector_val<::std::_Simple_types<::std::shared_ptr<::UIAnim>>>>;
#endif
#if defined(LL_PLAT_A)
    using AnimListIter = ::std::__wrap_iter<::std::shared_ptr<::UIAnim>*>;
#endif

    struct NewAnimation {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::shared_ptr<::UIAnim> newAnim;
        float                       lastAnimDuration;
        float                       lastAnimTime;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~NewAnimation();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::shared_ptr<::UIAnim>> mAnimList;
    ::std::vector<::std::shared_ptr<::UIAnim>> mOriginalAnimList;
    ::std::vector<::ScreenEvent>               mNewScreenEvents;
    bool                                       mTickAttached;
    ::std::chrono::steady_clock::time_point    mCreatedTime;
    bool                                       mRecievedFirstTick;
    bool                                       mDisableFastForward;
    uint                                       mResetId;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~UIAnimationComponent() /*override*/;

    virtual ::std::unique_ptr<::UIComponent> clone(::UIControl& cloneOwner) const /*override*/;

    virtual void reset() /*override*/;

    virtual ::ComponentReceiveActionType receive(
        ::VisualTree&            visualTree,
        ::ScreenInputContext&    context,
        ::UIAnimationController& animationController,
        ::ScreenEvent const&     screenEvent
    ) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _addNextAnimation(
        ::UIAnim&                                               anim,
        ::std::map<::std::string, ::std::shared_ptr<::UIAnim>>& animationNames,
        ::UIControlFactory&                                     factory
    );
#endif

    MCNAPI ::ui::AnimationStatus _animationTick(::mce::TimeStep const& timeStep);

    MCNAPI ::std::shared_ptr<::UIAnim> _createAnimation(::UIResolvedDef& def, ::UIControlFactory& factory);

    MCNAPI void _resetAnimations();

    MCNAPI ::AnimationTickResult
    _tickUIAnim(::UIAnim* anim, ::std::vector<::UIAnimationComponent::NewAnimation>& newAnimsToAdd, float deltaTime);

    MCNAPI ::UIAnim* addAnimation(::std::string const& name, ::UIResolvedDef& def, ::UIControlFactory& factory);

#if defined(LL_PLAT_A)
    MCNAPI void collectScreenEvents(::AnimEvent animEvent, ::std::vector<::ScreenEvent>& screenEvents);
#endif

    MCNAPI void handleScreenEvent(::UIAnimationController& animationController, ::ScreenEvent const& screenEvent);

    MCNAPI bool hasAnimationWithEndEventId(uint id) const;

    MCNAPI bool hasAnimationWithPlayAndEndEventIds(uint playEventId, uint endEventId) const;

#if defined(LL_PLAT_A)
    MCNAPI bool isEventListener() const;

    MCNAPI void updateProperties();

    MCNAPI void _addNextAnimation(
        ::UIAnim&                                               anim,
        ::std::map<::std::string, ::std::shared_ptr<::UIAnim>>& animationNames,
        ::std::shared_ptr<::UIAnim> const&                      firstAnim,
        ::UIControlFactory&                                     factory
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit UIAnimationComponent(::UIControl&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    UIAnimationComponent();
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
    MCNAPI ::std::unique_ptr<::UIComponent> $clone(::UIControl& cloneOwner) const;

    MCNAPI void $reset();

    MCNAPI ::ComponentReceiveActionType $receive(
        ::VisualTree&            visualTree,
        ::ScreenInputContext&    context,
        ::UIAnimationController& animationController,
        ::ScreenEvent const&     screenEvent
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
