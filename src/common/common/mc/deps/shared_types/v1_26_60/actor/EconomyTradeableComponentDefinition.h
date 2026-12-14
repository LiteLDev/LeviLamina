#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/shared_types/IntRange.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_60 {

struct EconomyTradeableComponentDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string           mDisplayName;
    ::std::string           mTradeTablePath;
    bool                    mUseNewTradeScreen;
    int                     mHeroDemandDiscount;
    ::SharedTypes::IntRange mCuredDiscount;
    ::SharedTypes::IntRange mMaxCuredDiscount;
    int                     mNearbyCuredDiscount;
    int                     mMaxNearbyCuredDiscount;
    bool                    mPersistTrades;
    bool                    mConvertTradesEconomy;
    bool                    mShowTradeScreen;
    bool                    mUseLegacyPrices;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI EconomyTradeableComponentDefinition(::SharedTypes::v1_26_60::EconomyTradeableComponentDefinition const&);
#endif

    MCNAPI ~EconomyTradeableComponentDefinition();

#if !defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v1_26_60::EconomyTradeableComponentDefinition&
    operator=(::SharedTypes::v1_26_60::EconomyTradeableComponentDefinition&&);
#endif

    MCNAPI bool operator==(::SharedTypes::v1_26_60::EconomyTradeableComponentDefinition const&) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    EconomyTradeableComponentDefinition& operator=(EconomyTradeableComponentDefinition const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool const& DEFAULT_CONVERT_TRADES_ECONOMY();

    MCNAPI static ::SharedTypes::IntRange const& DEFAULT_CURED_DISCOUNT();

    MCNAPI static int const& DEFAULT_HERO_DEMAND_DISCOUNT();

    MCNAPI static ::SharedTypes::IntRange const& DEFAULT_MAX_CURED_DISCOUNT();

    MCNAPI static int const& DEFAULT_MAX_NEARBY_CURED_DISCOUNT();

    MCNAPI static int const& DEFAULT_NEARBY_CURED_DISCOUNT();

    MCNAPI static bool const& DEFAULT_NEW_SCREEN();

    MCNAPI static bool const& DEFAULT_PERSIST_TRADES();

    MCNAPI static bool const& DEFAULT_SHOW_TRADE_SCREEN();

    MCNAPI static bool const& DEFAULT_USE_LEGACY_PRICE_FORMULA();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_26_60::EconomyTradeableComponentDefinition const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_60
