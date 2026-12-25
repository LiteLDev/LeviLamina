#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct TradeItem;
// clang-format on

struct Trade {
public:
    // member variables
    // NOLINTBEGIN
    int                                       mMaxUses;
    bool                                      mRewardExperience;
    int                                       mWeight;
    uint                                      mTraderExperience;
    int                                       mPrimaryOfferCount;
    ::std::vector<::std::vector<::TradeItem>> mOffer;
    ::std::vector<::std::vector<::TradeItem>> mReceive;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~Trade();

    MCNAPI ::Trade& operator=(::Trade&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Trade& operator=(Trade const&);
    Trade();
    Trade(Trade const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
