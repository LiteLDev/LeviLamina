#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/store/iap/RealmsOfferTier.h"
#include "mc/client/store/iap/RealmsPurchaseIntent.h"

// auto generated forward declare list
// clang-format off
namespace Realms { struct World; }
// clang-format on

class RealmsCreateParams {
public:
    // member variables
    // NOLINTBEGIN
    ::RealmsPurchaseIntent const            mPurchaseIntent;
    ::std::string const                     mWorldName;
    ::std::string const                     mSubscriptionId;
    ::RealmsOfferTier const                 mOfferTier;
    bool const                              mExpired;
    bool const                              mTrialAvailable;
    bool const                              mHasClub;
    bool const                              mIsRealmsPDP;
    ::std::function<void(::Realms::World&)> mOnCreateCallback;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~RealmsCreateParams();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RealmsCreateParams();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
