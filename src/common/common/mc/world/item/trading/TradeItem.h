#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/ActorFilterGroup.h"

// auto generated forward declare list
// clang-format off
class LootItemFunction;
// clang-format on

struct TradeItem {
public:
    // member variables
    // NOLINTBEGIN
    int                                                  itemId;
    int                                                  itemAux;
    int                                                  count_min;
    int                                                  count_max;
    float                                                price_multiplier;
    ::std::string                                        originalName;
    ::ActorFilterGroup                                   filter;
    ::std::vector<::std::unique_ptr<::LootItemFunction>> functions;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI TradeItem(::TradeItem&& item);
#endif

    MCNAPI ~TradeItem();

#if !defined(LL_PLAT_A)
    MCNAPI ::TradeItem& operator=(::TradeItem&& item);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TradeItem() = default;

#if defined(LL_PLAT_A)
    TradeItem(::TradeItem&& item) = default;

    ::TradeItem& operator=(::TradeItem&& item) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TradeItem& operator=(TradeItem const&);
    TradeItem(TradeItem const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::TradeItem&& item);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
