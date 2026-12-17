#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/ProgressContentType.h"
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/gui/oreui/binding/FacetTaskState.h"
#include "mc/client/gui/screens/ProgressScreenNavigation.h"
#include "mc/client/services/download/DlcCheckResult.h"
#include "mc/client/world/IWorldStorageHandler.h"
#include "mc/client/world/StartLocalWorldResult.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/world/level/GameType.h"

// auto generated forward declare list
// clang-format off
class ContentAcquisition;
class ILevelListCache;
class TaskGroup;
namespace OreUI { template <typename T0> class AsyncStatefulFunction_DEPRECATED; }
namespace World { class IWorldCloudSyncer; }
namespace World { class IWorldResourcePackHandler; }
namespace World { class LocalWorldStarter; }
namespace World { class OwnedWorldTemplateManager; }
namespace World { struct PackDetails; }
// clang-format on

namespace OreUI {

class WorldStartupFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::WorldStartupFacet> {
public:
    // WorldStartupFacet inner types declare
    // clang-format off
    struct BackupThenStartLocalWorldResult;
    // clang-format on

    // WorldStartupFacet inner types define
    struct BackupThenStartLocalWorldResult {
    public:
        // member variables
        // NOLINTBEGIN
        ::World::IWorldStorageHandler::DuplicateWorldResult duplicateWorldResult;
        ::std::optional<::World::StartLocalWorldResult>     startLocalWorldResult;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::World::LocalWorldStarter&                                         mLocalWorldStarter;
    ::World::IWorldCloudSyncer&                                         mWorldCloudSyncer;
    ::World::IWorldResourcePackHandler&                                 mWorldResourcePackHandler;
    ::ui::ProgressScreenNavigation                                      mProgressScreenNavigation;
    ::ILevelListCache&                                                  mLevelListCache;
    ::Bedrock::NotNullNonOwnerPtr<::ContentAcquisition>                 mContentAcquisition;
    ::Bedrock::NotNullNonOwnerPtr<::World::OwnedWorldTemplateManager>   mOwnedWorldTemplateManager;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), LL_PLATVAL_SC(144, 160)> mBackupThenStartLocalWorldFunctor;
    ::std::unique_ptr<::TaskGroup>                                      mStartLocalWorldTaskGroup;
    ::ll::UntypedStorage<4, 16>                                         mStartLocalWorldTaskTracker;
    ::std::string                                                       mMissingTemplatesToStart;
    ::std::vector<::World::PackDetails>                                 mMissingPacksToStart;
    ::std::vector<::World::PackDetails>                                 mBrokenPacksToStart;
    ::std::string                                                       mMissingPacksSize;
    bool                                                                mIsDirty;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WorldStartupFacet() /*override*/;

    virtual bool update() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI WorldStartupFacet(
        ::World::LocalWorldStarter&                                       localWorldStarter,
        ::World::IWorldCloudSyncer&                                       worldCloudSyncer,
        ::World::IWorldResourcePackHandler&                               worldResourcePackHandler,
        ::ui::ProgressScreenNavigation                                    progressScreenNavigation,
        ::ILevelListCache&                                                levelListCache,
        ::Bedrock::NotNullNonOwnerPtr<::ContentAcquisition>               contentAcquisition,
        ::Bedrock::NotNullNonOwnerPtr<::World::OwnedWorldTemplateManager> ownedWorldTemplateManager
    );

    MCNAPI ::DlcCheckResult _checkDLCsToStartLocalWorld(::std::string const& worldIdStr);

    MCNAPI void _pushLoadingScreen(::ProgressContentType contentType, ::GameType gametype);

    MCNAPI void clearStartLocalWorldResult();

    MCNAPI ::OreUI::AsyncStatefulFunction_DEPRECATED<
        ::OreUI::WorldStartupFacet::BackupThenStartLocalWorldResult(::std::string const&)>&
    getBackupThenStartLocalWorldFunctor_DEPRECATED();

    MCNAPI ::std::vector<::World::PackDetails> const& getBrokenPacksToStart() const;

    MCNAPI bool const getHasMissingResources() const;

    MCNAPI ::std::string const& getMissingPacksSize() const;

    MCNAPI ::std::vector<::World::PackDetails> const& getMissingPacksToStart() const;

    MCNAPI ::std::string const& getMissingTemplateToStart() const;

    MCNAPI ::std::optional<::World::StartLocalWorldResult> const& getStartLocalWorldResult();

    MCNAPI ::OreUI::FacetTaskState getStartLocalWorldTaskState() const;

    MCNAPI bool hasConfirmedPlatformLockedContentForWorld(::std::string const& worldIdStr);

    MCNAPI void setConfirmedPlatformLockedContentForWorld(::std::string const& worldIdStr);

    MCNAPI void startLocalWorld(::std::string const& worldIdStr);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldStartupFacet& operator=(WorldStartupFacet const&);
    WorldStartupFacet();
    WorldStartupFacet(WorldStartupFacet const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[21]> NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::World::LocalWorldStarter&                                       localWorldStarter,
        ::World::IWorldCloudSyncer&                                       worldCloudSyncer,
        ::World::IWorldResourcePackHandler&                               worldResourcePackHandler,
        ::ui::ProgressScreenNavigation                                    progressScreenNavigation,
        ::ILevelListCache&                                                levelListCache,
        ::Bedrock::NotNullNonOwnerPtr<::ContentAcquisition>               contentAcquisition,
        ::Bedrock::NotNullNonOwnerPtr<::World::OwnedWorldTemplateManager> ownedWorldTemplateManager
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
