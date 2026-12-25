#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"

// auto generated forward declare list
// clang-format off
class RectangleArea;
struct FlyingItemCommand;
struct SelectNavigationTabCommand;
// clang-format on

struct ScreenViewCommand {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<void(::FlyingItemCommand&)>           sendFlyingItems;
    ::std::function<void(::SelectNavigationTabCommand&)>  selectNavigationTab;
    ::std::function<void()>                               openKeyboard;
    ::std::function<void()>                               closeKeyboard;
    ::std::function<void(::std::string const&)>           selectControl;
    ::std::function<void(::std::string const&)>           selectVisibleControl;
    ::std::function<void(::std::string const&, bool)>     focusControl;
    ::std::function<void(::std::string const&)>           setFocusedTextBoxText;
    ::std::function<bool(::std::string const&)>           isFocusWithin;
    ::std::function<bool(::std::string const&)>           isSelected;
    ::std::function<void(::std::string const&, bool)>     scrollToControl;
    ::std::function<void(::std::string const&)>           scrollToControlAndSelect;
    ::std::function<void(::std::string const&, int)>      focusCollectionItem;
    ::std::function<bool(::std::string const&, int, int)> scrollToGridItemOffset;
    ::std::function<bool(::std::string const&, int, ::std::string const&, int, int)>
        scrollToGridItemOffsetCollectionIndex;
    ::std::function<void(::std::string const&, ::std::string const&, ::std::string const&, int, int)>
                                                                                 scrollToCollectionItem;
    ::std::function<void(::std::string const&)>                                  resetScrollWithin;
    ::std::function<void(::std::string const&, ::std::string const&, int)>       setFocusToFocusIdWhenVisible;
    ::std::function<void()>                                                      prepareFocusForModalPopup;
    ::std::function<void()>                                                      updateTTSForSlider;
    ::std::function<void()>                                                      forceRepeatTTS;
    ::std::function<void(float)>                                                 setCustomObfuscatedTime;
    ::std::function<void(::std::string const&)>                                  triggerAnimationEvent;
    ::std::function<::RectangleArea(::std::string const&)>                       getEnclosingScrollViewportArea;
    ::std::function<::RectangleArea(::std::string const&, int)>                  getCollectionItemArea;
    ::std::function<float(::std::string const&)>                                 getEnclosingScrollVelocity;
    ::std::function<void(::std::function<::std::pair<::ui::DirtyFlag, bool>()>)> runOncePostLayout;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ScreenViewCommand();

    MCNAPI ::ScreenViewCommand& operator=(::ScreenViewCommand const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScreenViewCommand();
    ScreenViewCommand(ScreenViewCommand const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
