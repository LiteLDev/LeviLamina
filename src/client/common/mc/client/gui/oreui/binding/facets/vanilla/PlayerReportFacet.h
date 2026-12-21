#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/gui/oreui/resources/AllowListPath.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class IClientInstance;
namespace OreUI { class IResourceAllowList; }
// clang-format on

namespace OreUI {

class PlayerReportFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::PlayerReportFacet> {
public:
    // PlayerReportFacet inner types declare
    // clang-format off
    struct ChatMessageData;
    struct ChatSelection;
    struct DropdownOption;
    // clang-format on

    // PlayerReportFacet inner types define
    struct ChatMessageData {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string mMessage;
        ::std::string mFilteredMessage;
        ::std::string mAuthor;
        bool          mIsAuthorBeingReported;
        bool          mIsProfanityFilterOn;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ChatMessageData(::OreUI::PlayerReportFacet::ChatMessageData const&);

        MCNAPI ~ChatMessageData();

#if defined(LL_PLAT_C)
        MCNAPI ::OreUI::PlayerReportFacet::ChatMessageData&
        operator=(::OreUI::PlayerReportFacet::ChatMessageData const&);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        ChatMessageData& operator=(ChatMessageData const&);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
        MCNAPI void* $constructor(::OreUI::PlayerReportFacet::ChatMessageData const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct ChatSelection {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::vector<int> mSelectedMessages;
        bool               mIsPartyChatReport;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI ~ChatSelection();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct DropdownOption {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string mLabel;
        int           mValue;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI DropdownOption(::std::string label, int value);

        MCNAPI ~DropdownOption();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        DropdownOption() = default;

#if defined(LL_PLAT_A)
        DropdownOption(::std::string label, int value);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI void* $constructor(::std::string label, int value);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    int                                                        mReportArea;
    int                                                        mReportReason;
    ::std::string                                              mReportMessage;
    ::std::string                                              mXuid;
    ::std::string                                              mPlatformId;
    ::std::string                                              mGalleryScreenshotId;
    ::std::vector<int>                                         mSelectedChatMessages;
    bool                                                       mIsPartyChatReport;
    bool                                                       mShouldMutePlayer;
    ::std::string                                              mPartyId;
    ::std::vector<::OreUI::PlayerReportFacet::ChatMessageData> mReportableChatMessages;
    ::std::vector<::OreUI::PlayerReportFacet::ChatMessageData> mReportablePartyChatMessages;
    ::std::vector<::OreUI::PlayerReportFacet::DropdownOption>  mReportAreaOptions;
    ::std::vector<::OreUI::PlayerReportFacet::DropdownOption>  mReportReasonOptions;
    ::OreUI::AllowListPath                                     mScreenshotPath;
    ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> mResourceAllowList;
    bool                                                       mDirty;
    ::Bedrock::NotNullNonOwnerPtr<::IClientInstance>           mClientInstance;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PlayerReportFacet() /*override*/;

    virtual bool update() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PlayerReportFacet(
        ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const&    clientInstance,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> resourceAllowList
    );

    MCNAPI void decideReportReasonOptions();

    MCNAPI void finishReport();

    MCNAPI bool getHasReachedWarningThreshold() const;

    MCNAPI bool isPartyChatAvailable() const;

    MCNAPI bool isWorldChatAvailable() const;

    MCNAPI void
    startReport(::std::string const& xuid, ::std::string const& platformId, ::std::string const& galleryScreenshotId);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlayerReportFacet();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::add_lvalue_reference_t<char const[21]> NAME();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const&    clientInstance,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> resourceAllowList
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
