#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct WaterlilyBlockFlag;
// clang-format on

template <typename T0>
struct InsideBlockWithPosComponent {};

template <>
struct InsideBlockWithPosComponent<::WaterlilyBlockFlag> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnkbcb795;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    InsideBlockWithPosComponent& operator=(InsideBlockWithPosComponent const&);
    InsideBlockWithPosComponent();
#endif
    // NOLINTEND
};
