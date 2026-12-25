#pragma once

#include "mc/_HeaderOutputPredefine.h"

class Stopwatch {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk9b124f;
    ::ll::UntypedStorage<8, 8>  mUnkb71556;
    ::ll::UntypedStorage<8, 8>  mUnkb90574;
    ::ll::UntypedStorage<8, 8>  mUnkfa9da5;
    ::ll::UntypedStorage<4, 4>  mUnkf84ba5;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Stopwatch();

    virtual double stop();

    virtual double stopContinue();

    virtual void print(::std::string const& prepend);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI Stopwatch();

    MCNAPI double getLast();

    MCNAPI bool isReset() const;

    MCNAPI void reset();

    MCNAPI void start();

    MCNAPI double tick();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Stopwatch() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Stopwatch& operator=(Stopwatch const&);
    Stopwatch(Stopwatch const&);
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
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI double $stop();

    MCNAPI double $stopContinue();

    MCNAPI void $print(::std::string const& prepend);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
