#pragma once

#include "mc/_HeaderOutputPredefine.h"

class BasicToggle {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk7d5764;
    ::ll::UntypedStorage<1, 1> mUnkaa1468;
    ::ll::UntypedStorage<1, 1> mUnkad18a3;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit BasicToggle(bool);

    MCNAPI bool getStateChange();

    MCNAPI bool peek() const;

    MCNAPI void setIsOn(bool isOn);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BasicToggle() = default;

#if !defined(LL_PLAT_A)
    explicit BasicToggle(bool);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BasicToggle& operator=(BasicToggle const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(bool);
#endif
    // NOLINTEND
};
