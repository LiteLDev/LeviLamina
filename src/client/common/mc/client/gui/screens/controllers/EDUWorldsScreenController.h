#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/screens/controllers/SettingsScreenControllerBase.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class DlcUIWrapper;
class IContentManager;
class PlayScreenModel;
class UIPropertyBag;
class WorldsClipboardScreenController;
namespace EduCloud { struct IEduCloudSaveSystem; }
namespace Json { class Value; }
struct LocalWorldInfo;
struct PackManagerContentSource;
// clang-format on

class EduWorldsScreenController : public ::SettingsScreenControllerBase {
public:
    // EduWorldsScreenController inner types define
    enum class StartWorldCaller : LL_PLATVAL_SC(uint, int){
        Play     = 0,
        Host     = 1,
        Download = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::PlayScreenModel>                        mPlayScreenModel;
    ::std::shared_ptr<::WorldsClipboardScreenController>        mWorldsClipboardScreenController;
    ::Bedrock::NonOwnerPointer<::EduCloud::IEduCloudSaveSystem> mEduCloudSaveSystem;
    bool                                                        mManageActive;
    bool                                                        mMatchedWorldsNeedsRefresh;
    bool                                                        mPlaceholderSelected;
    bool                                                        mChangingScreen;
    bool                                                        mHandlingConflict;
    bool                                                        mSkipNextFetch;
    bool                                                        mWaitingOnWorldCloudChecks;
    bool                                                        mWaitingOnSettingsCloudChecks;
    ::std::string                                               mSearchString;
    ::std::vector<uint64>                                       mMatchedWorlds;
    ::std::unique_ptr<::DlcUIWrapper>                           mDlcUIWrapper;
    ::PackManagerContentSource*                                 mWorldContentSource;
    ::IContentManager&                                          mContentManager;
    int                                                         mLastSelectedWorldIndex;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EduWorldsScreenController() /*override*/;

    virtual void onOpen() /*override*/;

    virtual void onEntering() /*override*/;

    virtual void onReload() /*override*/;

    virtual void onTerminate() /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;

    virtual void addStaticScreenVars(::Json::Value& globalVars) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit EduWorldsScreenController(::std::shared_ptr<::PlayScreenModel> model);

    MCNAPI void _closeEduCloudConflictPopup(bool keepLocal);

    MCNAPI void _openWorldSettings(::std::string const& levelId);

    MCNAPI void _openWorldSettings(::LocalWorldInfo* worldInfo);

#if defined(LL_PLAT_C)
    MCNAPI void _registerBindings();

    MCNAPI void _registerControllerCallbacks();

    MCNAPI void _registerEventHandlers();

    MCNAPI void _registerSubControllers();
#endif

    MCNAPI void _showEduCloudConflictPopup();

    MCNAPI void _startWorld(::std::string const& levelId, ::EduWorldsScreenController::StartWorldCaller caller);

    MCNAPI void _startWorld(::LocalWorldInfo* worldInfo, ::EduWorldsScreenController::StartWorldCaller caller);

#if defined(LL_PLAT_A)
    MCNAPI uint64 _getTileIndex(::UIPropertyBag& bag) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EduWorldsScreenController& operator=(EduWorldsScreenController const&);
    EduWorldsScreenController();
    EduWorldsScreenController(EduWorldsScreenController const&);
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

    MCNAPI void $onEntering();

    MCNAPI void $onReload();

    MCNAPI void $onTerminate();

    MCNAPI ::ui::DirtyFlag $tick();

    MCNAPI void $addStaticScreenVars(::Json::Value& globalVars);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftableForEnableNonOwnerReferences();

#if defined(LL_PLAT_C)
    MCNAPI static void** $vftableForScreenController();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
