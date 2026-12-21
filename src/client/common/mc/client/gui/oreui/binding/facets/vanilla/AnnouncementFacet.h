#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/data/ImageDimensions.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/data/MessageButton.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/data/MessageGamedrop.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/data/MessageImage.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/data/MessagePatchnote.h"
#include "mc/client/gui/oreui/interface/IFacet.h"
#include "mc/client/gui/oreui/resources/AllowListPath.h"
#include "mc/client/services/messaging/player_messaging/ButtonActionType.h"
#include "mc/client/services/messaging/player_messaging/MessageStyle.h"
#include "mc/client/services/messaging/player_messaging/MessagingFacetStatus.h"
#include "mc/deps/core/file/Path.h"
#include "mc/deps/core/file/PathBuffer.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class PlayerMessagingService;
namespace OreUI { class IResourceAllowList; }
struct MessageData;
// clang-format on

namespace OreUI {

class AnnouncementFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::AnnouncementFacet> {
public:
    // AnnouncementFacet inner types declare
    // clang-format off
    struct FacetMessage;
    struct FacetMessageList;
    // clang-format on

    // AnnouncementFacet inner types define
    struct FacetMessage {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string                             mId;
        ::std::string                             mInstanceId;
        ::std::string                             mSurface;
        ::std::string                             mTemplate;
        ::std::string                             mHeader;
        ::std::optional<::std::string>            mSubtitle;
        ::std::string                             mBody;
        ::std::vector<::OreUI::MessageImage>      mImages;
        ::std::vector<::OreUI::MessageButton>     mButtons;
        ::std::optional<::OreUI::MessageGamedrop> mGamedrop;
        ::PlayerMessaging::MessageStyle           mStyle;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI FacetMessage(
            ::MessageData const&                                       message,
            ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> resourceAllowList
        );

        MCNAPI FacetMessage(::OreUI::AnnouncementFacet::FacetMessage&&);
#endif

        MCNAPI ~FacetMessage();
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        FacetMessage(
            ::MessageData const&                                       message,
            ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> resourceAllowList
        );
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        FacetMessage& operator=(FacetMessage const&);
        FacetMessage();
        FacetMessage(FacetMessage const&);
#endif

#if defined(LL_PLAT_A)
        FacetMessage();
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI void* $constructor(
            ::MessageData const&                                       message,
            ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> resourceAllowList
        );

        MCNAPI void* $constructor(::OreUI::AnnouncementFacet::FacetMessage&&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct FacetMessageList {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::vector<::OreUI::AnnouncementFacet::FacetMessage> mMessages;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::PlayerMessagingService&                                  mMessageService;
    ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> mResourceAllowList;
    ::PlayerMessaging::MessagingFacetStatus                    mStatus;
    ::std::chrono::steady_clock::time_point                    mLastRefresh;
    ::OreUI::AnnouncementFacet::FacetMessageList               mFacetMessageData;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool update() /*override*/;

    virtual ~AnnouncementFacet() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI AnnouncementFacet(
        ::PlayerMessagingService&                                         service,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> const& resourceAllowList
    );
#endif

    MCNAPI void reportClick(
        ::std::string const& messageID,
        ::std::string const& instanceID,
        ::std::string const& surface,
        ::std::string const& buttonID
    );

    MCNAPI void
    reportDismiss(::std::string const& messageID, ::std::string const& instanceID, ::std::string const& surface);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    AnnouncementFacet(
        ::PlayerMessagingService&                                         service,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> const& resourceAllowList
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AnnouncementFacet& operator=(AnnouncementFacet const&);
    AnnouncementFacet();
    AnnouncementFacet(AnnouncementFacet const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::add_lvalue_reference_t<char const[31]> NAME();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::PlayerMessagingService&                                         service,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> const& resourceAllowList
    );
#endif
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
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace OreUI
