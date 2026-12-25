#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_C)
namespace cohtml { class IInputProxy; }
namespace cohtml::TextInput { struct Selection; }
#endif
// clang-format on

namespace cohtml {

class ITextInputHandler {
public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual ~ITextInputHandler() = default;

    virtual void OnSelectionChanged(::cohtml::IInputProxy* proxy, ::cohtml::TextInput::Selection selection);

    virtual void OnTextChanged(
        ::cohtml::IInputProxy* proxy,
        char const*            addedChars,
        uint                   addedCount,
        char const*            removedChars,
        uint                   removedCount,
        uint                   index
    );

    virtual void OnFocus(::cohtml::IInputProxy* proxy);

    virtual void OnBlur(::cohtml::IInputProxy*);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ITextInputHandler() = default;
#endif
    // NOLINTEND
};

} // namespace cohtml
