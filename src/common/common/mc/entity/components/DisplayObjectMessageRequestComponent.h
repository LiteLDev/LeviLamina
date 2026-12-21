#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct DisplayObjectMessageRequestComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mLocalizableText;
    ::std::string mColor;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::DisplayObjectMessageRequestComponent& operator=(::DisplayObjectMessageRequestComponent&&);
#endif

#if defined(LL_PLAT_C)
    MCNAPI DisplayObjectMessageRequestComponent(::DisplayObjectMessageRequestComponent const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    DisplayObjectMessageRequestComponent& operator=(DisplayObjectMessageRequestComponent const&);
    DisplayObjectMessageRequestComponent();
    DisplayObjectMessageRequestComponent(DisplayObjectMessageRequestComponent const&);
#endif

#if defined(LL_PLAT_C)
    DisplayObjectMessageRequestComponent& operator=(DisplayObjectMessageRequestComponent const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::DisplayObjectMessageRequestComponent const&);
#endif
    // NOLINTEND
};
