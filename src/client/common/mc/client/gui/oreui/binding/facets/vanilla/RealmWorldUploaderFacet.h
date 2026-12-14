#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/gui/oreui/binding/FacetTaskState.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/UploadToRealmsError.h"
#include "mc/client/gui/oreui/interface/IFacet.h"
#include "mc/client/world/WorldID.h"
#include "mc/deps/core/threading/TaskGroup.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/Observer.h"
#include "mc/util/NewType.h"
#include "mc/world/level/LevelListCacheObserver.h"
#include "mc/world/level/storage/DataWrapperUpdater.h"
#include "mc/world/level/storage/LevelData.h"
#include "mc/world/level/storage/LevelDataWrapper.h"

// auto generated forward declare list
// clang-format off
class MainMenuScreenModel;
class PlayScreenModel;
namespace OreUI { class Router; }
namespace World { class WorldEditor; }
namespace World { struct WorldData; }
// clang-format on

namespace OreUI {

class RealmWorldUploaderFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::RealmWorldUploaderFacet> {
public:
    // RealmWorldUploaderFacet inner types define
    enum class FacetStatus : uchar {
        EnsureSignIn               = 0,
        SelectRealmsSlot           = 1,
        CreateWorld                = 2,
        CreateAndUploadToRealm     = 3,
        UploadToRealm              = 4,
        UploadActionFailed         = 5,
        Idle                       = 6,
        WaitingForRealmUpload      = 7,
        WaitingForPreviewRealmSlot = 8,
    };

    enum class UploadAction : uchar {
        None                   = 0,
        UploadToRealm          = 1,
        CreateAndUploadToRealm = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::World::WorldEditor&                            mWorldEditor;
    ::std::shared_ptr<::MainMenuScreenModel>         mMainMenuScreenModel;
    ::std::shared_ptr<::PlayScreenModel>             mPlayScreenModel;
    ::OreUI::Router&                                 mUiRouter;
    ::TaskGroup                                      mTaskGroup;
    ::OreUI::RealmWorldUploaderFacet::FacetStatus    mStatus;
    ::OreUI::RealmWorldUploaderFacet::UploadAction   mUploadAction;
    ::World::WorldID                                 mCurrentWorldId;
    ::World::WorldData*                              mCurrentWorldData;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(608, 720)> mRealmWorld;
    ::LevelDataWrapper                               mLevelDataWrapper;
    ::ll::UntypedStorage<8, 8>                       mPreviewRealmId;
    ::std::optional<::OreUI::UploadToRealmsError>    mUploadRealmWorldError;
    ::ll::UntypedStorage<4, 12>                      mUploadRealmWorldTask;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool update() /*override*/;

    virtual ~RealmWorldUploaderFacet() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RealmWorldUploaderFacet(
        ::World::WorldEditor&                    worldEditor,
        ::std::shared_ptr<::MainMenuScreenModel> mainMenuScreenModel,
        ::std::shared_ptr<::PlayScreenModel>     playScreenModel,
        ::OreUI::Router&                         uiRouter
    );

#if defined(LL_PLAT_A)
    MCNAPI void _selectRealmSlot();
#endif

    MCNAPI bool choosePreviewRealm() const;

    MCNAPI void clearUploadWorldToRealmTaskState();

    MCNAPI ::std::optional<::OreUI::UploadToRealmsError> const& getUploadWorldToRealmError() const;

    MCNAPI ::OreUI::FacetTaskState getUploadWorldToRealmTaskState() const;

    MCNAPI int64 getUploadedRealmWorldId() const;

    MCNAPI void setPreviewRealmForUpload(::std::string const& realmIdStr);

    MCNAPI void uploadWorldToRealm(::std::string const& worldID);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RealmWorldUploaderFacet& operator=(RealmWorldUploaderFacet const&);
    RealmWorldUploaderFacet();
    RealmWorldUploaderFacet(RealmWorldUploaderFacet const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[32]> NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::World::WorldEditor&                    worldEditor,
        ::std::shared_ptr<::MainMenuScreenModel> mainMenuScreenModel,
        ::std::shared_ptr<::PlayScreenModel>     playScreenModel,
        ::OreUI::Router&                         uiRouter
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
