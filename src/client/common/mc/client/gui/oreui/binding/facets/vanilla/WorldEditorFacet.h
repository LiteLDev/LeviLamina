#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/gui/oreui/binding/FacetTaskState.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/data/LevelDataBindings.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/data/LevelSummaryBindings.h"
#include "mc/client/gui/screens/rules/WorldSettingsRules.h"
#include "mc/client/world/CloseWorldError.h"
#include "mc/client/world/IWorldStorageHandler.h"
#include "mc/client/world/SaveWorldError.h"
#include "mc/client/world/WorldID.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/world/level/storage/LevelDataWrapper.h"
#include "mc/world/level/storage/LevelSummary.h"

// auto generated forward declare list
// clang-format off
class IEntitlementManager;
class NewPlayerSystem;
class TaskGroup;
class TrialManager;
namespace OreUI { class IResourceAllowList; }
namespace World { class IWorldCloudSyncer; }
namespace World { class WorldEditor; }
namespace World { struct WorldData; }
// clang-format on

namespace OreUI {

class WorldEditorFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::WorldEditorFacet> {
public:
    // WorldEditorFacet inner types define
#if defined(LL_PLAT_C)
    enum class ClearPlayerDataStatus : int {
        NotStarted          = 0,
        InProgress          = 1,
        InProgressWithError = 2,
        Finished            = 3,
    };
#endif

    enum class InitializationResult : int {
        Success = 0,
        Failure = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::World::WorldEditor&                                             mWorldEditor;
    ::World::IWorldCloudSyncer&                                       mWorldCloudSyncer;
    ::Bedrock::NotNullNonOwnerPtr<::NewPlayerSystem>                  mNewPlayerSystem;
    ::TrialManager const&                                             mTrialManager;
    ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager>              mEntitlementManager;
    ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList>        mResourceAllowList;
    ::World::WorldID                                                  mCurrentWorldID;
    ::LevelDataWrapper                                                mLevelDataWrapper;
    ::OreUI::LevelDataBindings                                        mLevelDataBindings;
    ::LevelSummary                                                    mDefaultLevelSummary;
    ::OreUI::LevelSummaryBindings                                     mLevelSummaryBindings;
    ::LevelDataWrapper                                                mDefaultLevelDataWrapper;
    ::OreUI::LevelDataBindings                                        mLevelDataSnapshot;
    ::Bedrock::PubSub::Subscription                                   mWorldDirtySubscriber;
    ::Bedrock::PubSub::Subscription                                   mWorldIconDirtySubscriber;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), LL_PLATVAL_SC(64, 72)> mAddWorldFromTemplateFunctor;
    ::WorldSettingsRules                                              mWorldSettingsRules;
    bool                                                              mIsDirty;
    bool                                                              mIsInitialized;
    bool                                                              mWorldClosedExternally;
    ::ll::UntypedStorage<4, 12>                                       mSaveWorldTask;
    ::ll::UntypedStorage<4, 12>                                       mLoadWorldTask;
    ::std::unique_ptr<::TaskGroup>                                    mTaskGroup;
    ::std::shared_ptr<bool>                                           mAliveTracker;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WorldEditorFacet() /*override*/;

    virtual bool update() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI WorldEditorFacet(
        ::World::WorldEditor&                                      worldEditor,
        ::World::IWorldCloudSyncer&                                worldCloudSyncer,
        ::Bedrock::NotNullNonOwnerPtr<::NewPlayerSystem>           newPlayerSystem,
        ::TrialManager const&                                      trialManager,
        ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager>       entitlementManager,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> resourceAllowList,
        ::WorldSettingsRules                                       worldSettingsRules
    );

    MCNAPI void _finishLoadWorld(::World::WorldID const& worldId);

    MCNAPI void _finishSaveWorld(::World::WorldID const& worldId);

    MCNAPI void _initializeDataBindings(::World::WorldData const& worldData);

    MCNAPI void _resetLevelData();

    MCNAPI void addWorld();

    MCNAPI void clearSaveWorldTaskState();

    MCNAPI ::std::optional<::World::CloseWorldError> closeWorld(::std::string const& id);

    MCNAPI ::OreUI::LevelDataBindings& getCurrentWorldData();

    MCNAPI ::std::string const& getCurrentWorldID() const;

    MCNAPI ::OreUI::LevelSummaryBindings& getCurrentWorldSummary();

    MCNAPI ::std::optional<::World::IWorldStorageHandler::ReadWorldError> const& getLoadWorldError() const;

    MCNAPI ::OreUI::FacetTaskState getLoadWorldTaskState() const;

    MCNAPI ::std::optional<::World::SaveWorldError> const& getSaveWorldError() const;

    MCNAPI ::OreUI::FacetTaskState getSaveWorldTaskState() const;

    MCNAPI bool isAchievementsDisabled() const;

    MCNAPI bool isEditorWorld() const;

    MCNAPI void loadWorld(::std::string const& id);

    MCNAPI void reloadWorld();

    MCNAPI void saveLocalWorld(::std::string const& id);

    MCNAPI bool worldHasBeenModified();

    MCNAPI bool worldIsInitialized() const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldEditorFacet& operator=(WorldEditorFacet const&);
    WorldEditorFacet();
    WorldEditorFacet(WorldEditorFacet const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[20]> NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::World::WorldEditor&                                      worldEditor,
        ::World::IWorldCloudSyncer&                                worldCloudSyncer,
        ::Bedrock::NotNullNonOwnerPtr<::NewPlayerSystem>           newPlayerSystem,
        ::TrialManager const&                                      trialManager,
        ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager>       entitlementManager,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> resourceAllowList,
        ::WorldSettingsRules                                       worldSettingsRules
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
