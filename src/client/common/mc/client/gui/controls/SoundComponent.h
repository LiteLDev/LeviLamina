#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/controls/ComponentReceiveActionType.h"
#include "mc/client/gui/controls/SoundEventConditions.h"
#include "mc/client/gui/controls/UIComponent.h"
#include "mc/client/gui/screens/ScreenEventType.h"

// auto generated forward declare list
// clang-format off
class ScreenInputContext;
class UIAnimationController;
class UIControl;
class UISoundPlayer;
class VisualTree;
struct ScreenEvent;
// clang-format on

class SoundComponent : public ::UIComponent {
public:
    // SoundComponent inner types declare
    // clang-format off
    struct SoundEventInfo;
    // clang-format on

    // SoundComponent inner types define
    struct SoundEventInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string                           mSoundName;
        float                                   mVolume;
        float                                   mPitch;
        ::std::chrono::steady_clock::time_point mLastPlayTime;
        ::std::chrono::milliseconds             mMinTimeBetweenPlays;
        ::ScreenEventType                       mScreenEventType;
        ::SoundEventConditions                  mEventConditions;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI SoundEventInfo(
            ::std::string                 soundName,
            float                         volume,
            float                         pitch,
            ::std::chrono::milliseconds   minTimeBetweenPlays,
            ::ScreenEventType             screenEventType,
            ::SoundEventConditions const& screenEventConditions
        );
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        SoundEventInfo(
            ::std::string                 soundName,
            float                         volume,
            float                         pitch,
            ::std::chrono::milliseconds   minTimeBetweenPlays,
            ::ScreenEventType             screenEventType,
            ::SoundEventConditions const& screenEventConditions
        );
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        SoundEventInfo();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI void* $constructor(
            ::std::string                 soundName,
            float                         volume,
            float                         pitch,
            ::std::chrono::milliseconds   minTimeBetweenPlays,
            ::ScreenEventType             screenEventType,
            ::SoundEventConditions const& screenEventConditions
        );
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::UISoundPlayer const*                          mSoundPlayer;
    float                                           mVolume;
    float                                           mPitch;
    ::std::string                                   mSoundName;
    ::std::vector<::SoundComponent::SoundEventInfo> mSoundEvents;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SoundComponent() /*override*/;

    virtual ::std::unique_ptr<::UIComponent> clone(::UIControl& cloneOwner) const /*override*/;

    virtual void reset() /*override*/;

    virtual ::ComponentReceiveActionType receive(::ScreenEvent const& screenEvent) /*override*/;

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
    MCNAPI void addSoundEvent(
        ::std::string const&          soundName,
        float                         volume,
        float                         pitch,
        ::std::chrono::milliseconds   minTimeBetweenPlays,
        ::ScreenEventType             screenEventType,
        ::SoundEventConditions const& screenEventConditions
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit SoundComponent(::UIControl&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SoundComponent();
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

    MCNAPI ::ComponentReceiveActionType $receive(::ScreenEvent const& screenEvent);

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
