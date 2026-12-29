#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_21_30/item/trading/TradeTableData.h"

namespace TradeTableLoadSystem {

struct TradeTableDataLegacySlice {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_21_30::TradeTableData mData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~TradeTableDataLegacySlice();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TradeTableDataLegacySlice() = default;

    explicit TradeTableDataLegacySlice(::SharedTypes::v1_21_30::TradeTableData&&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static ::SharedTypes::v1_21_30::TradeTableData upgrade(
        ::TradeTableLoadSystem::TradeTableDataLegacySlice&& legacySlice
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace TradeTableLoadSystem
