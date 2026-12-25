#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/timing/Stopwatch.h"

class StopwatchNLast : public ::Stopwatch {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk83065b;
    ::ll::UntypedStorage<4, 4>  mUnk424639;
    ::ll::UntypedStorage<8, 24> mUnk1b8502;
    ::ll::UntypedStorage<8, 8>  mUnk5e393c;
    ::ll::UntypedStorage<8, 56> mUnk69b7ad;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~StopwatchNLast() /*override*/ = default;

    virtual double stop() /*override*/;

    virtual void print(::std::string const& prepend) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit StopwatchNLast(int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StopwatchNLast& operator=(StopwatchNLast const&);
    StopwatchNLast();
    StopwatchNLast(StopwatchNLast const&);
    // NOLINTEND
};
