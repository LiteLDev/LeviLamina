#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/input/RectangleArea.h"
#include "mc/deps/input/TouchGlyphButtonControl.h"

// auto generated forward declare list
// clang-format off
class InputRenderContext;
struct ButtonColors;
// clang-format on

class TouchTextButtonControl : public ::TouchGlyphButtonControl {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<::glm::vec2()>         mPosition;
    ::std::function<void(::RectangleArea)> mArea;
    ::std::function<::std::string()>       mLabel;
    ::glm::vec2                            mCurrentPosition;
    ::RectangleArea                        mCurrentRect;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~TouchTextButtonControl() /*override*/;

    virtual void render(::InputRenderContext& context) const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TouchTextButtonControl(
        ::std::function<::glm::vec2()>,
        ::std::function<void(::RectangleArea)>,
        ::std::function<float()>,
        ::std::function<bool()>,
        ::std::function<::std::string()>,
        uint,
        ::std::string const&,
        ::std::string const&,
        ::ButtonColors const&,
        int,
        int,
        bool,
        int,
        bool
    );

    ::TouchTextButtonControl& operator=(::TouchTextButtonControl const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TouchTextButtonControl();
    TouchTextButtonControl(TouchTextButtonControl const&);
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
    MCNAPI void $render(::InputRenderContext& context) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
