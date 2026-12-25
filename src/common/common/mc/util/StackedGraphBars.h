#pragma once

#include "mc/_HeaderOutputPredefine.h"

class StackedGraphBars {
public:
    // StackedGraphBars inner types declare
    // clang-format off
    struct ColorKey;
    // clang-format on

    // StackedGraphBars inner types define
    using Bar = ::std::array<float, 2>;

    struct ColorKey {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>                     mUnkb538f5;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkddb9cc;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        ColorKey& operator=(ColorKey const&);
        ColorKey();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                    mUnke9ae62;
    ::ll::UntypedStorage<8, 24>                    mUnkc75e98;
    ::ll::UntypedStorage<4, 4>                     mUnkd27dc4;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkd078ee;
    ::ll::UntypedStorage<4, 4>                     mUnk3f2c91;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StackedGraphBars(::std::string const&, ::std::vector<::StackedGraphBars::ColorKey> const&, int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StackedGraphBars& operator=(StackedGraphBars const&);
    StackedGraphBars();
    // NOLINTEND
};
