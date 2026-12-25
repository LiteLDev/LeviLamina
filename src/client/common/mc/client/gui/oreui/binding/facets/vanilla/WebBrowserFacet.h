#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/gui/oreui/interface/IFacet.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

// auto generated forward declare list
// clang-format off
class IOptionRegistry;
// clang-format on

namespace OreUI {

class WebBrowserFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::WebBrowserFacet> {
public:
    // WebBrowserFacet inner types define
    enum class WebBrowserLink : int {
        NewWorldCreationFeedbackPage        = 0,
        PlayScreenFeedbackPage              = 1,
        EditWorldScreenFeedbackPage         = 2,
        RealmsSafetyPage                    = 4,
        ManageParentalConsentPage           = 5,
        BannedHelpPage                      = 6,
        NintendoSwitchTechnicalSupportPage  = 7,
        BuyMinecraftStorePage               = 8,
        XboxPrivacyAndOnlineSafety          = 9,
        XboxAccountProfile                  = 10,
        JoinRealmHelpPage                   = 11,
        FriendsDrawerFeedbackPage           = 12,
        ServersTabFeedbackPage              = 13,
        PlayerFeedbackMain                  = 14,
        PlayerFeedbackIdeas                 = 15,
        StartFromTemplateFeedbackPage       = 17,
        RealmsTabFeedbackPage               = 18,
        TermsAndServicePage                 = 19,
        PrivacyPolicyPage                   = 20,
        PreproductionRealmsGuide            = 21,
        TroubleshootMultiplayer             = 22,
        EduAboutAddOns                      = 23,
        EduAboutBehaviorPacks               = 24,
        EduAboutResourcePacks               = 25,
        EduAboutCloud                       = 26,
        FlatWorldFeedbackPage               = 27,
        ContactSupport                      = 28,
        RealmsCommitWikiLink                = 29,
        SettingsFeedbackPage                = 30,
        NewPlayerPathTutorialSurvey         = 31,
        RealmsFeedbackPage                  = 32,
        InboxFeedbackBugs                   = 33,
        InboxFeedbackIdeas                  = 34,
        RealmsManageSavesHelpPage           = 35,
        ServicesAgreementPage               = 36,
        MCErrorCodes                        = 37,
        MSAAlreadyLinkedError               = 38,
        StoreTermsOfSalePage                = 39,
        MicrosoftGiftTermsAndConditionsPage = 40,
        UsageRulesForDigitalGoodsPage       = 41,
        RealmsServerPerformance             = 42,
        MinecraftHelpCenter                 = 43,
    };

    using LaunchBetaFeedbackQr = ::std::function<void()>;

    using LaunchUri = ::std::function<void(::std::string const&)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::function<void(::std::string const&)>                                   mLaunchUri;
    ::std::function<void()>                                                       mLaunchBetaFeedbackQr;
    ::std::unordered_map<::OreUI::WebBrowserFacet::WebBrowserLink, ::std::string> mAllowedURLs;
    bool                                                                          mUseBetaFeedbackQr;
    ::IOptionRegistry&                                                            mOptions;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool update() /*override*/;

    virtual ~WebBrowserFacet() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI WebBrowserFacet(
        ::std::function<void(::std::string const&)> launchUri,
        ::std::function<void()>                     launchBetaFeedbackQr,
        bool                                        useBetaFeedbackQr,
        ::IOptionRegistry&                          options
    );

    MCNAPI void openBetaFeedbackQr();

    MCNAPI void openLink(::OreUI::WebBrowserFacet::WebBrowserLink linkHandle);

    MCNAPI void openLinkWithParams(::OreUI::WebBrowserFacet::WebBrowserLink linkHandle, ::std::string const& params);

    MCNAPI void openManageSubscriptionsStoreLink(::std::string const& storeId);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WebBrowserFacet& operator=(WebBrowserFacet const&);
    WebBrowserFacet();
    WebBrowserFacet(WebBrowserFacet const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::function<void(::std::string const&)> launchUri,
        ::std::function<void()>                     launchBetaFeedbackQr,
        bool                                        useBetaFeedbackQr,
        ::IOptionRegistry&                          options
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
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $update();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI
