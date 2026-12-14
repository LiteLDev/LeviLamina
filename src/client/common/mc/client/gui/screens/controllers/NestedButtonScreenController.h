#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/ViewRequest.h"
#include "mc/client/gui/screens/ScreenController.h"

// auto generated forward declare list
// clang-format off
class MinecraftScreenModel;
class UIPropertyBag;
struct ScreenEvent;
// clang-format on

class NestedButtonScreenController : public ::ScreenController {
public:
    // NestedButtonScreenController inner types define
    using IndexSelectionFunc = ::std::function<int(::UIPropertyBag&)>;

    using VisibilityFunc = ::std::function<bool(::UIPropertyBag&, int)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::string       mFirstControlName;
    bool                mFocusFirst;
    bool                mNestedContentVisible;
    int                 mSelectedIndex;
    uint                mBaseButtonId;
    ::std::vector<uint> mIgnoredControls;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::ui::ViewRequest handleEvent(::ScreenEvent& screenEvent) /*override*/;

    virtual ~NestedButtonScreenController() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit NestedButtonScreenController(::std::shared_ptr<::MinecraftScreenModel>);
#endif

    MCNAPI void setUpCallbacksForNestedButtonInCollection(
        ::std::string const&                         nestedBaseButtonId,
        ::std::string const&                         nestedControlEnabledBinding,
        ::std::vector<uint>                          ignoredControls,
        ::std::function<int(::UIPropertyBag&)>       indexSelectionFunc,
        ::std::function<bool(::UIPropertyBag&, int)> visibilityFunction,
        ::std::string                                firstControlName
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit NestedButtonScreenController(::std::shared_ptr<::MinecraftScreenModel>);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NestedButtonScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::shared_ptr<::MinecraftScreenModel>);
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
    MCNAPI ::ui::ViewRequest $handleEvent(::ScreenEvent& screenEvent);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
