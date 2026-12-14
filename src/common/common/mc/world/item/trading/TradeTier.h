#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/sem_ver/SemVersion.h"

// auto generated forward declare list
// clang-format off
struct TradeGroup;
// clang-format on

struct TradeTier {
public:
    // member variables
    // NOLINTBEGIN
    uint                        mExpToUnlock;
    ::std::vector<::TradeGroup> mGroups;
    ::SemVersion                mJsonVersion;
    // NOLINTEND
};
