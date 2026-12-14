#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/server/commands/CommandOriginType.h"

class CommandRunStats {
public:
    // CommandRunStats inner types define
    using OriginToRunCountMap = ::std::unordered_map<::CommandOriginType, uint64>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::CommandOriginType, uint64> mRunCountMap;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void clearRunCounts();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandRunStats() = default;
    // NOLINTEND
};
