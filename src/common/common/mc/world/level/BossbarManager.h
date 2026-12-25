#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct BossbarInfo;
// clang-format on

class BossbarManager {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::std::string, ::BossbarInfo> mBossbars;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~BossbarManager();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
