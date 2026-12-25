#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/input/TextBoxSelection.h"
#include "mc/deps/input/TextboxTextUpdateReason.h"

struct TextBoxStateChange {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                       text;
    ::std::optional<::TextBoxSelection> selection;
    ::TextboxTextUpdateReason           reason;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~TextBoxStateChange();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
