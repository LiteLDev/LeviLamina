#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/CardinalDirection.h"
#include "mc/client/gui/screens/RecentFocusVector.h"
#include "mc/deps/core/utility/pub_sub/Publisher.h"

// auto generated forward declare list
// clang-format off
class FocusManagerProxy;
class UIControl;
#if defined(LL_PLAT_A)
namespace Bedrock::PubSub { class Subscription; }
#endif
namespace Bedrock::PubSub::ThreadModel { struct SingleThreaded; }
struct SweepDescription;
struct SweepResult;
// clang-format on

class FocusManager {
public:
    // member variables
    // NOLINTBEGIN
    ::glm::vec2                                   mSize;
    ::std::vector<::std::shared_ptr<::UIControl>> mFocusControls;
    bool                                          mFocusActive             : 1;
    bool                                          mFocusResetFlag          : 1;
    bool                                          mFindClosestControl      : 1;
    bool                                          mFocusPositionCaptured   : 1;
    bool                                          mNeedsDefaultFocusUpdate : 1;
    bool                                          mIncludeMagnetControls   : 1;
    bool                                          mRepeatTTS               : 1;
    bool                                          mScrollToFocusedControlIfClipped;
    bool                                          mHoverNothing : 1;
    int                                           mFocusedControlIndex;
    ::std::weak_ptr<::UIControl>                  mFocusedControl;
    ::std::weak_ptr<::UIControl>                  mPreviousFocusedControl;
    ::std::weak_ptr<::UIControl>                  mLostFocusControl;
    ::std::weak_ptr<::UIControl>                  mCurrentModalRoot;
    ::std::weak_ptr<::UIControl>                  mCurrentFocusContainer;
    ::std::weak_ptr<::UIControl>                  mRootOfFocusTree;
    ::RecentFocusVector                           mRecentFocusList;
    ::std::unique_ptr<::FocusManagerProxy>        mProxy;
    ::std::string                                 mPendingFocusControlID;
    int                                           mPendingFocusControlIndex;
    bool                                          mHasPendingFocusControl;
    ::std::string                                 mPendingFocusCollectionIndexName;
    ::Bedrock::PubSub::Publisher<
        void(::std::weak_ptr<::UIControl>, ::std::weak_ptr<::UIControl>),
        ::Bedrock::PubSub::ThreadModel::SingleThreaded,
        0>
        mFocusChangePub;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI FocusManager();

    MCNAPI ~FocusManager();

    MCNAPI ::std::shared_ptr<::UIControl> _getLastGoodFocusedControl(::std::shared_ptr<::UIControl> oldFocusedControl);

    MCNAPI void _setFocusControlFromIndex(int focusControlIndex, bool overrideLastFocus);

    MCNAPI void _setFocusControlInternal(::UIControl const& control, bool allowDefault, bool overrideLastFocus);

    MCNAPI void _sweepForClosestControl(::std::shared_ptr<::UIControl> focusedControl);

    MCNAPI ::SweepResult _sweepForControlDirectional(
        ::SweepDescription const&                            desc,
        ::std::vector<::std::shared_ptr<::UIControl>> const& controls,
        bool                                                 hasWrapped
    );

    MCNAPI void
    _sweepToNextFocusObject(::ui::CardinalDirection direction, bool overrideOrigin, ::glm::vec2 const& overridePos);

    MCNAPI void _updateLostFocusControlList(::std::weak_ptr<::UIControl> control);

    MCNAPI void _updateRootOfFocusTree();

    MCNAPI void addControl(::UIControl& control);

    MCNAPI void clearFocusTreeState();

#if defined(LL_PLAT_A)
    MCNAPI void clearPendingFocusControl();
#endif

    MCNAPI void defaultFocus();

#if defined(LL_PLAT_A)
    MCNAPI bool focusPositionCaptured();

    MCNAPI void forceRepeatTTS();

    MCNAPI bool getAndResetRepeatTTS();

    MCNAPI bool getAndResetScrollToFocusedControlIfClipped();

    MCNAPI ::std::shared_ptr<::UIControl> getCurrentModalRoot();

    MCNAPI ::std::shared_ptr<::UIControl> getFocusedControl();

    MCNAPI ::std::shared_ptr<::UIControl> getPreviousFocusedControl();

    MCNAPI ::FocusManagerProxy* getProxy();

    MCNAPI bool hasControl(::UIControl const& control) const;

    MCNAPI bool hasFocusedControl();

    MCNAPI bool hasPendingFocusControl() const;

    MCNAPI bool hasRequestedFocusReset();

    MCNAPI bool isActive() const;

    MCNAPI bool isHoveringOverNothing() const;

    MCNAPI ::Bedrock::PubSub::Subscription
    listenToFocusChange(::std::function<void(::std::weak_ptr<::UIControl>, ::std::weak_ptr<::UIControl>)> func);

    MCNAPI void moveFocus(::ui::CardinalDirection direction, bool overrideOrigin, ::glm::vec2 const overridePos);

    MCNAPI void onFocusContainerLostFocus();
#endif

    MCNAPI void removeControl(
        ::UIControl& control,
        ::std::map<::std::vector<::std::shared_ptr<::UIControl>>*, ::std::vector<::std::shared_ptr<::UIControl>>>&
            controlsToRemove
    );

#if defined(LL_PLAT_A)
    MCNAPI void requestFocusReset(bool focusPositionSetFlag);

    MCNAPI void setActive(bool active);
#endif

    MCNAPI bool setFocusControl(::UIControl const& control, bool allowDefault);

#if defined(LL_PLAT_A)
    MCNAPI void setFocusPosition(::glm::vec2 const& pos);

    MCNAPI void setFocusPositionCaptured(bool captured);
#endif

    MCNAPI void setFocusedControlToLostFocus();

#if defined(LL_PLAT_A)
    MCNAPI void setIncludeMagnetControls(bool include);

    MCNAPI void setLostFocusControl(::std::shared_ptr<::UIControl> control);
#endif

    MCNAPI void setModalRoot(::std::shared_ptr<::UIControl>& control);

#if defined(LL_PLAT_A)
    MCNAPI void setPendingFocusControl(::std::string const& name, ::std::string const& collectionName, int index);

    MCNAPI void setSize(::glm::vec2 const& size);
#endif

    MCNAPI void updateDefaultFocusIfNeeded();

    MCNAPI bool updatePendingFocusControl();

    MCNAPI void validateFocusControl();

#if defined(LL_PLAT_A)
    MCNAPI ::std::shared_ptr<::UIControl>
    _findFocusContainerControlFor(::std::shared_ptr<::UIControl> forControl) const;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::shared_ptr<::UIControl>
    _findFocusContainerControlFor(::std::shared_ptr<::UIControl> forControl);
#endif

    MCNAPI static ::SweepResult _getControlAtFocusPoint(
        ::SweepDescription const&                            desc,
        ::std::vector<::std::shared_ptr<::UIControl>> const& controls
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
