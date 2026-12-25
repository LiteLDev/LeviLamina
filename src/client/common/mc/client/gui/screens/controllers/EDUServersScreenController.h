#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/ViewRequest.h"
#include "mc/client/gui/screens/controllers/EduRefreshType.h"
#include "mc/client/gui/screens/controllers/SettingsScreenControllerBase.h"
#include "mc/deps/core/file/PathBuffer.h"
#include "mc/deps/core/threading/TaskGroup.h"
#include "mc/platform/brstd/flat_map.h"
#include "mc/social/EduResponseError.h"

// auto generated forward declare list
// clang-format off
class DlcUIWrapper;
class EduAddServerScreenController;
class EduPasscodeEntryScreenController;
class IContentManager;
class PlayScreenModel;
class UIPropertyBag;
namespace Json { class Value; }
namespace Social { struct EduDedicatedServerDetails; }
struct PackManagerContentSource;
struct ScreenEvent;
// clang-format on

class EduServersScreenController : public ::SettingsScreenControllerBase {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::PlayScreenModel>                                               mPlayScreenModel;
    bool                                                                               mShowNestedButtons;
    bool                                                                               mMatchedServersNeedsRefresh;
    ::std::string                                                                      mSearchString;
    ::std::string                                                                      mAddServerInfoString;
    ::std::string                                                                      mMostRecentlyAddedServer;
    ::std::vector<::std::string>                                                       mMatchedServers;
    ::std::unique_ptr<::DlcUIWrapper>                                                  mDlcUIWrapper;
    ::PackManagerContentSource*                                                        mWorldContentSource;
    ::IContentManager&                                                                 mContentManager;
    bool                                                                               mHasInitializedServerList;
    bool                                                                               mErrorFromRefresh;
    bool                                                                               mIsDoneLoadingKnownServers;
    bool                                                                               mIsDoneLoadingUnknownServers;
    bool                                                                               mIsDoneFetchHandler;
    bool                                                                               mNeedsRefocus;
    ::std::chrono::steady_clock::time_point                                            mLastFullServerInfoRefresh;
    ::std::queue<::Social::EduResponseError, ::std::deque<::Social::EduResponseError>> mFetchErrorQueue;
    ::std::queue<::Social::EduResponseError, ::std::deque<::Social::EduResponseError>> mAddErrorQueue;
    ::std::string                                                                      mBannerErrorString;
    bool                                                                               mPopupOpen;
    ::std::string                                                                      mAddServerId;
    ::std::string                                                                      mJoinServerId;
    ::brstd::flat_map<
        ::std::string,
        ::std::string,
        ::std::less<::std::string>,
        ::std::vector<::std::string>,
        ::std::vector<::std::string>>
                                                          mUnmatchedServers;
    ::std::shared_ptr<::EduAddServerScreenController>     mAddServerScreenController;
    ::std::shared_ptr<::EduPasscodeEntryScreenController> mPasscodeEntryScreenController;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(88, 128)>       mServersBox;
    ::Core::PathBuffer<::std::string>                     mCacheFilePath;
    ::TaskGroup                                           mTaskGroup;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EduServersScreenController() /*override*/;

    virtual void onOpen() /*override*/;

    virtual void onTerminate() /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;

    virtual ::ui::ViewRequest handleEvent(::ScreenEvent& screenEvent) /*override*/;

    virtual void addStaticScreenVars(::Json::Value& globalVars) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit EduServersScreenController(::std::shared_ptr<::PlayScreenModel> model);

    MCNAPI void _closeAddServerModal();

    MCNAPI void _closePasscodeEntryModal();

    MCNAPI void _closeSharePopup();

    MCNAPI ::std::optional<::Social::EduDedicatedServerDetails> _getServerDetails(::UIPropertyBag& bag) const;

    MCNAPI void
    _launchShareUri(::std::string const& uri, ::std::string const& toastMsg, ::std::string const& eventName);

    MCNAPI void _refreshServerInfo(::std::vector<::std::string> serverIds, ::Social::EduRefreshType const& refreshType);

    MCNAPI void _requestAddServer(::std::string const& serverId);

    MCNAPI void _requestJoinServer(::Social::EduDedicatedServerDetails const& details, ::std::string const& passcode);

    MCNAPI void _showAddServerModal();

#if defined(LL_PLAT_C)
    MCNAPI void _showFetchErrorMessage(::Social::EduResponseError& error);
#endif

    MCNAPI void _showPasscodeEntryModal(::Social::EduDedicatedServerDetails const& details);

#if defined(LL_PLAT_A)
    MCNAPI void cacheAddServer(::std::string const& serverId);

    MCNAPI void cacheJoinServer(::std::string const& serverId);

    MCNAPI bool getIsDoneLoadingServers() const;

    MCNAPI void setDoneFetchHandler();

    MCNAPI uint64 _getTileIndex(::UIPropertyBag& bag) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EduServersScreenController& operator=(EduServersScreenController const&);
    EduServersScreenController();
    EduServersScreenController(EduServersScreenController const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static uint64 _getTileIndex(::UIPropertyBag& bag);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::shared_ptr<::PlayScreenModel> model);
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
    MCNAPI void $onOpen();

    MCNAPI void $onTerminate();

    MCNAPI ::ui::DirtyFlag $tick();

    MCNAPI ::ui::ViewRequest $handleEvent(::ScreenEvent& screenEvent);

    MCNAPI void $addStaticScreenVars(::Json::Value& globalVars);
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
