#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace SharedTypes::Legacy::Spawn {

struct Herd {
public:
    // member variables
    // NOLINTBEGIN
    int           mMin;
    int           mMax;
    int           mInitEventCount;
    int           mEventSkipCount;
    ::std::string mInitialEvent;
    ::std::string mEvent;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI Herd(::SharedTypes::Legacy::Spawn::Herd const&);

    MCNAPI ::SharedTypes::Legacy::Spawn::Herd& operator=(::SharedTypes::Legacy::Spawn::Herd&&);
#endif

    MCNAPI bool operator==(::SharedTypes::Legacy::Spawn::Herd const&) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Herd& operator=(Herd const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::Legacy::Spawn::Herd const&);
#endif
    // NOLINTEND
};

} // namespace SharedTypes::Legacy::Spawn
