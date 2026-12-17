#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/screens/controllers/MainMenuScreenController.h"
#include "mc/client/store/iap/RealmsOfferPeriod.h"
#include "mc/client/store/iap/RealmsOfferTier.h"
#include "mc/client/store/iap/RealmsOfferType.h"

// auto generated forward declare list
// clang-format off
class PlatformMultiplayerRestrictions;
namespace Json { class Value; }
namespace RealmsScreenUtils { struct RealmsWorldLoadingDetailsGroup; }
// clang-format on

class CreateWorldUpsellScreenController : public ::MainMenuScreenController {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::string>                                           mWorldSellingPoints;
    ::std::vector<::std::string>                                           mRealmSellingPoints;
    ::RealmsOfferType                                                      mOfferType;
    ::RealmsOfferPeriod                                                    mOfferPeriod;
    ::RealmsOfferTier                                                      mOfferTier;
    bool                                                                   mFirstTimeShown;
    bool                                                                   mCalledFromPlayScreen;
    bool                                                                   mDirty;
    bool                                                                   mWorldsLoaded;
    ::std::string const                                                    mAdditionalScreenInfo;
    ::std::unique_ptr<::PlatformMultiplayerRestrictions>                   mPlatformMultiplayerRestrictions;
    ::std::shared_ptr<::RealmsScreenUtils::RealmsWorldLoadingDetailsGroup> mRealmsWorldLoadingDetailsGroup;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CreateWorldUpsellScreenController() /*override*/;

    virtual void addStaticScreenVars(::Json::Value& globalVars) /*override*/;

    virtual ::std::string getAdditionalScreenInfo() const /*override*/;

    virtual void onCreation() /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CreateWorldUpsellScreenController();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $addStaticScreenVars(::Json::Value& globalVars);

    MCNAPI ::std::string $getAdditionalScreenInfo() const;

    MCNAPI void $onCreation();

    MCNAPI ::ui::DirtyFlag $tick();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForEnableNonOwnerReferences();
#endif
    // NOLINTEND
};
