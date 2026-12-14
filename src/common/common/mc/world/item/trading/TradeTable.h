#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/PathBuffer.h"

// auto generated forward declare list
// clang-format off
namespace Core { class Path; }
struct TradeTableData;
struct TradeTier;
// clang-format on

struct TradeTable {
public:
    // member variables
    // NOLINTBEGIN
    ::Core::PathBuffer<::std::string> mPath;
    ::std::vector<::TradeTier>        mTiers;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~TradeTable();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TradeTable(::Core::Path const&, ::TradeTableData);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TradeTable();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
