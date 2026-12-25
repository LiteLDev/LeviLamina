#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace brstd { template <uint64 T0, typename T1> class bitset; }
// clang-format on

template <typename T0>
struct ReplayStateFlagDiff {};

template <>
struct ReplayStateFlagDiff<::brstd::bitset<131, uint64>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk918795;
    ::ll::UntypedStorage<8, 24> mUnkeb2f1f;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ReplayStateFlagDiff& operator=(ReplayStateFlagDiff const&);
    ReplayStateFlagDiff();
#endif
    // NOLINTEND
};

template <>
struct ReplayStateFlagDiff<int64> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk918795;
    ::ll::UntypedStorage<8, 8> mUnkeb2f1f;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ReplayStateFlagDiff& operator=(ReplayStateFlagDiff const&);
    ReplayStateFlagDiff();
#endif
    // NOLINTEND
};
