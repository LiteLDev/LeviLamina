#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class InputEventQueue;
class InputRenderContext;
class RectangleArea;
class TouchPointResults;
// clang-format on

class TouchControl {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<::RectangleArea()> mArea;
    int                                mScreenWidth;
    int                                mScreenHeight;
    ::std::string                      mCurrentLabel;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~TouchControl();

    virtual uint getHoldButtonId() const;

    virtual int getActivePointerId() const;

    virtual bool releaseOnClear() const;

    virtual void render(::InputRenderContext& context) const;

    virtual void tick(::InputEventQueue& eventQueue, ::TouchPointResults& touchPointResults, int yAxisInversionFactor);

    virtual void release(::InputEventQueue& eventQueue);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit TouchControl(::std::function<::RectangleArea()> area);

    MCNAPI bool canUpdateActivePointer(::TouchPointResults& touchPointResults, int pointerId, float& x, float& y) const;
#endif

    MCNAPI int getNewActivePointer(
        ::TouchPointResults&                  touchPointResults,
        ::RectangleArea const&                area,
        float&                                x,
        float&                                y,
        ::std::vector<::RectangleArea> const& areasToIgnore,
        ::std::vector<int> const&             pointerIdsToIgnore,
        bool                                  consumeInput
    ) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit TouchControl(::std::function<::RectangleArea()> area);
#endif

    ::TouchControl& operator=(::TouchControl const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TouchControl();
    TouchControl(TouchControl const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::function<::RectangleArea()> area);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI uint $getHoldButtonId() const;

    MCNAPI int $getActivePointerId() const;

    MCNAPI bool $releaseOnClear() const;

    MCNAPI void $render(::InputRenderContext& context) const;

    MCNAPI void $tick(::InputEventQueue& eventQueue, ::TouchPointResults& touchPointResults, int yAxisInversionFactor);

    MCNAPI void $release(::InputEventQueue& eventQueue);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
