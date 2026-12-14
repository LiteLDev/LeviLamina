#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IAppPlatform;
class IOfferRepository;
class ISceneFactory;
class ISceneStack;
class TrialManager;
namespace flighting { class TreatmentToggles; }
// clang-format on

namespace ClientInstanceNavigationHelper {

struct CoinPurchaseScreenParams {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                                        mUnkb48892;
    ::ll::UntypedStorage<8, 8>                                        mUnk527cbc;
    ::ll::UntypedStorage<8, 8>                                        mUnk3d4d7b;
    ::ll::UntypedStorage<8, 8>                                        mUnk119d1a;
    ::ll::UntypedStorage<8, 8>                                        mUnk232f80;
    ::ll::UntypedStorage<8, 8>                                        mUnkeacb72;
    ::ll::UntypedStorage<8, 8>                                        mUnk3cba57;
    ::ll::UntypedStorage<4, 4>                                        mUnkf6545c;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), LL_PLATVAL_SC(48, 64)> mUnk28c490;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CoinPurchaseScreenParams(
        ::ISceneStack&,
        ::ISceneFactory&,
        ::IOfferRepository const&,
        ::TrialManager const&,
        ::IAppPlatform&,
        ::flighting::TreatmentToggles const&,
        ::std::function<void(bool, int)>,
        int,
        ::std::string const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CoinPurchaseScreenParams& operator=(CoinPurchaseScreenParams const&);
    CoinPurchaseScreenParams();
    // NOLINTEND
};

} // namespace ClientInstanceNavigationHelper
