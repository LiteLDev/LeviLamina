#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/screens/controllers/MinecraftScreenController.h"
#include "mc/deps/core/threading/TaskGroup.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class MinecraftScreenModel;
namespace Json { class Value; }
namespace Parties { class PartySystem; }
namespace Social { struct XboxLiveUserProfileData; }
// clang-format on

class InviteScreenController : public ::MinecraftScreenController {
public:
    // InviteScreenController inner types declare
    // clang-format off
    struct LinkedUserEntryData;
    struct PlatformUserEntryData;
    struct XboxLiveUserEntryData;
    // clang-format on

    // InviteScreenController inner types define
    struct LinkedUserEntryData {
    public:
        // member variables
        // NOLINTBEGIN
        ::Social::XboxLiveUserProfileData const*         mXboxUserProfileData;
        ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 192)> mPlatformUserProfileData;
        bool                                             mToggleState;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~LinkedUserEntryData();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct PlatformUserEntryData {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 192)> mUserProfileData;
        bool                                             mToggleState;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~PlatformUserEntryData();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct XboxLiveUserEntryData {
    public:
        // member variables
        // NOLINTBEGIN
        ::Social::XboxLiveUserProfileData const* mUserProfileData;
        bool                                     mToggleState;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::InviteScreenController::XboxLiveUserEntryData> mXboxLiveEntries;
    ::std::vector<::InviteScreenController::PlatformUserEntryData> mPlatformEntries;
    ::std::vector<::InviteScreenController::LinkedUserEntryData>   mLinkedEntries;
    ::std::shared_ptr<bool>                                        mDataRequestExistenceTracker;
    int                                                            mSelectedXboxCount;
    int                                                            mSelectedPlatformCount;
    int                                                            mSelectedLinkedAccountCount;
    uint                                                           mXboxOnlineOffset;
    uint                                                           mPlatformOnlineOffset;
    uint                                                           mLinkedAccountOnlineOffset;
    ::std::array<uint, 6>                                          mEntryPages;
    bool                                                           mDirty;
    bool                                                           mInRealm;
    bool                                                           mCanManageRealmMembers;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(608, 720)>               mCurrentRealm;
    bool                                                           mDataRefresh;
    bool                                                           mIsLoadingFriends;
    int                                                            mNumFriendsToLoad;
    bool                                                           mShowLinkedAccounts;
    bool                                                           mShowPlatformInvites;
    bool                                                           mUsePagination;
    bool                                                           mMakePartyInvite;
    uint                                                           mEntriesPerPage;
    ::Bedrock::NonOwnerPointer<::Parties::PartySystem>             mPartySystem;
    ::TaskGroup                                                    mTaskGroup;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~InviteScreenController() /*override*/;

    virtual void queueTitleNarration() /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;

    virtual void addStaticScreenVars(::Json::Value& globalVars) /*override*/;

    virtual ::std::string _getButtonADescription() /*override*/;

    virtual ::std::string _getButtonXDescription() /*override*/;

    virtual ::std::string _getButtonYDescription() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI InviteScreenController(
        ::std::shared_ptr<::MinecraftScreenModel>          model,
        ::Bedrock::NonOwnerPointer<::Parties::PartySystem> partySystem
    );

#if defined(LL_PLAT_A)
    MCNAPI void _addToDataList(::Social::XboxLiveUserProfileData const& user);
#endif

    MCNAPI ::std::string _getHoverText(::Social::XboxLiveUserProfileData const* xboxUserProfileData) const;

#if defined(LL_PLAT_C)
    MCNAPI ::std::string _getLinkedAccountFirstDisplayName(int const collectionIndex) const;

    MCNAPI ::std::string _getLinkedAccountFriendTitleName(int const collectionIndex) const;

    MCNAPI ::std::string _getPlatformDisplayName(int const collectionIndex) const;

    MCNAPI ::std::string _getPlatformFriendTitleName(int const collectionIndex) const;

    MCNAPI ::std::string _getXboxFriendTitleName(int const collectionIndex) const;
#endif

    MCNAPI ::std::string _getXboxLiveDisplayName(::Social::XboxLiveUserProfileData const* xboxUserProfileData) const;

#if defined(LL_PLAT_C)
    MCNAPI void _refreshXboxLiveFriendsData();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _registerBindings();
#endif

    MCNAPI void _sortDataList();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    InviteScreenController();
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
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $queueTitleNarration();

    MCNAPI ::ui::DirtyFlag $tick();

    MCNAPI void $addStaticScreenVars(::Json::Value& globalVars);

    MCNAPI ::std::string $_getButtonADescription();

    MCNAPI ::std::string $_getButtonXDescription();

    MCNAPI ::std::string $_getButtonYDescription();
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
