#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/input/TouchMoveAndTurnControlState.h"
#include "mc/deps/input/TouchPointResults.h"
#if defined(LL_PLAT_A)
#include "mc/deps/input/TouchState.h"
#endif
#include "mc/deps/input/TouchTurnControlState.h"
#include "mc/deps/input/TouchTurnState.h"

// auto generated forward declare list
// clang-format off
class BindingFactory;
class InputEventQueue;
#if defined(LL_PLAT_A)
class InputRenderContext;
#endif
class TouchControl;
class TouchMoveAndTurnInteractControl;
class TouchTurnInteractControl;
// clang-format on

class TouchControlSet {
public:
    // member variables
    // NOLINTBEGIN
    ::TouchPointResults                              mTouchPointResults;
    ::std::vector<::std::unique_ptr<::TouchControl>> mControls;
    ::TouchTurnInteractControl*                      mTurnInteractControl;
    ::TouchMoveAndTurnInteractControl*               mTouchMoveAndTurnInteractControl;
    int                                              mScreenWidth;
    int                                              mScreenHeight;
    uint64                                           mControlOptionEditorId;
    ::TouchTurnState                                 mPrevState;
    ::TouchTurnControlState                          mPrevTouchTurnControlState;
    ::TouchMoveAndTurnControlState                   mPrevTouchMoveAndTurnControlState;
    ::std::vector<::std::pair<uint, int>>            mActivePointers;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI TouchControlSet();
#endif

    MCNAPI ~TouchControlSet();

    MCNAPI void addConditionalGuiPassthrough(
        ::BindingFactory const& bindingFactory,
        uint                    areaBindingName,
        ::std::string const&    buttonName,
        uint                    conditionName,
        bool                    consumeInput
    );

    MCNAPI void addCustomZone(::BindingFactory const& bindingFactory, uint areaBindingName, uint conditionName);

#if defined(LL_PLAT_A)
    MCNAPI void addPointer(int id, ::TouchState state, float x, float y, bool captured, bool startedInactive);
#endif

    MCNAPI void addTouchControlEditor(
        ::BindingFactory const& bindingFactory,
        uint                    areaBindingName,
        uint                    mainPanelAreaBindingName,
        uint                    subPanelAreaBindingName,
        uint                    conditionBindingName
    );

    MCNAPI void clearControls(::InputEventQueue& eventQueue);

#if defined(LL_PLAT_A)
    MCNAPI void clearPointers();

    MCNAPI void getTouchIdsWithFlags(::std::vector<::std::pair<int, int>>& touchIdsWithFlags);

    MCNAPI void render(::InputRenderContext& context) const;

    MCNAPI void setWindowSize(int width, int height);

    MCNAPI void tick(::InputEventQueue& eventQueue, int yAxisInversionFactor);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    TouchControlSet() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
