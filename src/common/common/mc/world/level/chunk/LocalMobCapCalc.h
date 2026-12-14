#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BlockSource;
class Player;
// clang-format on

namespace br::spawn {

struct LocalMobCapCalc {
public:
    // LocalMobCapCalc inner types define
#if !defined(LL_PLAT_A)
    using MobCounts = ::std::array<int, 8>;

    using PlayerList = ::std::vector<::Player const*>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::BlockSource*                                                     mRegion;
    ::std::vector<::std::tuple<int64, ::std::vector<::Player const*>>> mPlayersNearChunk;
    ::std::vector<::std::tuple<::Player const*, ::std::array<int, 8>>> mMobCounts;
    // NOLINTEND
};

} // namespace br::spawn
