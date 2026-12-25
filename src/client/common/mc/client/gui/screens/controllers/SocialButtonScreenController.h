#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/controllers/MinecraftScreenController.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
class MinecraftScreenModel;
namespace Parties { class PartySystem; }
// clang-format on

class SocialButtonScreenController : public ::MinecraftScreenController {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::PubSub::Subscription                    mCurrentPartyUpdateSubscription;
    ::std::vector<::std::string>                       mPartyProfileOptions;
    ::std::vector<::std::string> const                 mButtonFactoryControlVector;
    ::Bedrock::NonOwnerPointer<::Parties::PartySystem> mPartySystem;
    bool                                               mIsPlayersInWorldEnabled;
    ::std::vector<::std::string>                       mCurrentSocialIcon;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SocialButtonScreenController() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SocialButtonScreenController(
        ::std::shared_ptr<::MinecraftScreenModel>          model,
        ::Bedrock::NonOwnerPointer<::Parties::PartySystem> partySystem
    );

    MCNAPI void _onPartyChanged();

    MCNAPI void _updateSocialIconControl();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SocialButtonScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MinecraftScreenModel>          model,
        ::Bedrock::NonOwnerPointer<::Parties::PartySystem> partySystem
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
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
