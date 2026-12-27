#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/models/ContentType.h"
#include "mc/client/network/realms/RealmId.h"
#include "mc/client/network/realms/World.h"
#include "mc/client/world/AddWorldFromTemplateError.h"
#include "mc/client/world/ClearPlayerDataType.h"
#if defined(LL_PLAT_A)
#include "mc/client/world/CloseWorldError.h"
#endif
#include "mc/client/world/DeleteWorldError.h"
#include "mc/client/world/ExportWorldFlags.h"
#include "mc/client/world/IWorldStorageHandler.h"
#include "mc/client/world/IWorldTemplateHandler.h"
#include "mc/client/world/PackActionError.h"
#include "mc/client/world/PackDownloadError.h"
#include "mc/client/world/SaveWorldError.h"
#include "mc/client/world/WorldData.h"
#include "mc/client/world/WorldID.h"
#include "mc/common/GameVersion.h"
#include "mc/common/editor/WorldType.h"
#include "mc/deps/core/file/PathBuffer.h"
#include "mc/deps/core/resource/ContentIdentity.h"
#include "mc/deps/core/sem_ver/SemVersion.h"
#include "mc/deps/core/sem_ver/SemVersionBase.h"
#include "mc/deps/core/string/StaticOptimizedString.h"
#include "mc/deps/core/utility/Observer.h"
#include "mc/deps/core/utility/pub_sub/Publisher.h"
#include "mc/deps/shared_types/legacy/Difficulty.h"
#include "mc/network/GamePublishSetting.h"
#include "mc/options/EduSharedUriResource.h"
#include "mc/options/EducationEditionOffer.h"
#include "mc/options/EducationEditionOfferValue.h"
#include "mc/platform/UUID.h"
#include "mc/util/BaseGameVersion.h"
#include "mc/util/NewType.h"
#include "mc/world/level/GameType.h"
#include "mc/world/level/LevelListCacheObserver.h"
#include "mc/world/level/LevelSeed64.h"
#include "mc/world/level/storage/CloudSaveLevelInfo.h"
#include "mc/world/level/storage/ExperimentStorage.h"
#include "mc/world/level/storage/Experiments.h"
#include "mc/world/level/storage/LevelData.h"
#include "mc/world/level/storage/LevelSummary.h"
#include "mc/world/level/storage/StorageVersion.h"
#include "mc/world/level/storage/WorldIconType.h"
#include "mc/world/level/storage/edu_cloud/WorldSyncState.h"

// auto generated forward declare list
// clang-format off
class ILevelListCache;
#if defined(LL_PLAT_A)
namespace Bedrock::PubSub { class Subscription; }
#endif
namespace Bedrock::PubSub::ThreadModel { struct MultiThreaded; }
namespace Bedrock::PubSub::ThreadModel { struct SingleThreaded; }
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace World { class IWorldResourcePackHandler; }
#if defined(LL_PLAT_A)
namespace World { struct PackDownloadProgressInfo; }
#endif
namespace World { struct WorldPacksData; }
// clang-format on

namespace World {

class WorldEditor : public ::LevelListCacheObserver {
public:
    // member variables
    // NOLINTBEGIN
    int                                               mNextModifier;
    bool const                                        mIsEduMode;
    ::ILevelListCache&                                mLevelListCache;
    ::World::IWorldResourcePackHandler&               mWorldResourcePackHandler;
    ::World::IWorldStorageHandler&                    mWorldStorageHandler;
    ::std::unique_ptr<::World::IWorldTemplateHandler> mWorldTemplateHandler;
    ::std::unique_ptr<
        ::Bedrock::PubSub::Publisher<void(::World::WorldID), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0>>
                                                                                           mOnLevelDataUpdatedPublisher;
    ::std::function<void()>                                                                mOnSaveCompletedCallback;
    ::std::function<void(::World::SaveWorldError)>                                         mOnSaveErrorCallback;
    ::std::vector<::World::WorldID>                                                        mIDs;
    ::std::unordered_map<::World::WorldID, ::World::WorldData>                             mWorlds;
    ::std::unordered_map<::World::WorldID, ::LevelData>                                    mLevelData;
    ::std::unordered_map<::World::WorldID, ::LevelSummary>                                 mLevelSummary;
    ::std::vector<::Realms::RealmId>                                                       mRealmIDs;
    ::std::unordered_map<int64, ::Realms::World>                                           mRealmWorlds;
    ::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0> mNotifyWorldsInvalidated;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void onLevelDeleted(::std::string const& levelId) /*override*/;

    virtual void onLevelUpdated(::std::string const& levelId) /*override*/;

#if defined(LL_PLAT_A)
    virtual ~WorldEditor() /*override*/;
#else
    virtual ~WorldEditor() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI WorldEditor(
        ::ILevelListCache&                                levelListCache,
        bool const                                        isEduMode,
        ::World::IWorldResourcePackHandler&               worldResourcePackHandler,
        ::World::IWorldStorageHandler&                    worldStorageHandler,
        ::std::unique_ptr<::World::IWorldTemplateHandler> worldTemplateHandler
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::LevelSummary& _addLevelSummary(::World::WorldID const& worldID);
#endif

    MCNAPI void _addWorldEditorEntry(
        ::World::WorldID const&                               worldID,
        ::World::IWorldStorageHandler::CachedWorldData const& cachedWorldData
    );

    MCNAPI bool _closeWorld(::World::WorldID const& worldID);

    MCNAPI void _onWorldIconUpdated(::World::WorldID const& worldID);

#if defined(LL_PLAT_C)
    MCNAPI bool _refreshWorldData(::World::WorldID const& worldID);

    MCNAPI ::std::optional<::World::PackActionError>
    activatePack(::World::WorldID const& worldID, ::ContentType contentType, ::std::string const& packId, bool force);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::World::PackActionError> activatePack(
        ::World::WorldID const& worldID,
        ::ContentType const     contentType,
        ::std::string const&    packId,
        bool const              force
    );
#endif

    MCNAPI ::World::WorldID addWorld();

    MCNAPI void addWorldFromTemplate(
        ::std::string const&                                                                        templateId,
        ::std::function<void(::std::variant<::World::AddWorldFromTemplateError, ::World::WorldID>)> onComplete
    );

#if defined(LL_PLAT_A)
    MCNAPI void cancelDownloadPack();
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::std::optional<::World::PackActionError> changePackPriority(
        ::World::WorldID const& worldID,
        ::ContentType           contentType,
        ::std::string const&    packId,
        int                     fromIndex,
        int                     toIndex
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::World::PackActionError> changePackPriority(
        ::World::WorldID const& worldID,
        ::ContentType const     contentType,
        ::std::string const&    packId,
        int const               fromIndex,
        int const               toIndex
    );
#endif

    MCNAPI ::Bedrock::Threading::Async<void> clearPlayerData(
        ::World::WorldID const&                                                    worldID,
        ::World::ClearPlayerDataType                                               type,
        ::std::optional<::World::IWorldStorageHandler::StartClearPlayerDataError>& error
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::World::CloseWorldError> closeWorld(::World::WorldID const& worldID);
#endif

    MCNAPI ::std::optional<::World::PackActionError> continuePackActivation(::World::WorldID const& worldID);

    MCNAPI ::std::optional<::World::PackActionError> continuePackDeactivation(::World::WorldID const& worldID);

#if defined(LL_PLAT_C)
    MCNAPI ::std::optional<::World::PackActionError>
    deactivatePack(::World::WorldID const& worldID, ::ContentType contentType, ::std::string const& packId, bool force);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::World::PackActionError> deactivatePack(
        ::World::WorldID const& worldID,
        ::ContentType const     contentType,
        ::std::string const&    packId,
        bool const              force
    );
#endif

    MCNAPI ::std::optional<::World::DeleteWorldError> deleteWorld(::World::WorldID const& worldID);

    MCNAPI void downloadPacks(
        ::World::WorldID const&                           worldID,
        ::std::vector<::std::string> const&               packIds,
        ::std::function<void()>                           onCompleteCallback,
        ::std::function<void(::World::PackDownloadError)> onErrorCallback
    );

    MCNAPI void duplicateWorld(
        ::World::WorldID const&                                                    worldID,
        ::std::function<void()>                                                    onCompleteCallback,
        ::std::function<void()>                                                    onCancelCallback,
        ::std::function<void(::World::IWorldStorageHandler::DuplicateWorldResult)> onErrorCallback
    );

    MCNAPI void exportWorld(
        ::World::WorldID const&                                                 worldID,
        ::World::ExportWorldFlags                                               flags,
        ::std::function<void(::World::IWorldStorageHandler::ExportWorldResult)> onComplete
    ) const;

    MCNAPI void exportWorldAsTemplate(
        ::World::WorldID const&                                                 worldID,
        ::World::ExportWorldFlags                                               flags,
        ::std::function<void(::World::IWorldStorageHandler::ExportWorldResult)> onComplete
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI ::World::IWorldStorageHandler::ExportWorldStatus exportWorldStatus() const;

    MCNAPI ::World::PackDownloadProgressInfo getDownloadPackProgress();
#endif

    MCNAPI ::World::WorldData* getWorld(::World::WorldID const& worldID);

    MCNAPI ::World::WorldPacksData getWorldPacksData(::World::WorldID const& worldID);

    MCNAPI bool hasNonAddonBehaviorPacks(::World::WorldID const& id) const;

    MCNAPI bool isAchievementsDisabled(::World::WorldID const& id, bool isTrial) const;

#if defined(LL_PLAT_A)
    MCNAPI bool isWorldInEditor(::World::WorldID const& worldID);
#endif

    MCNAPI bool isWorldPlatformLocked(::World::WorldID const& id) const;

    MCNAPI ::std::optional<::World::IWorldStorageHandler::ReadWorldError> loadWorld(::World::WorldID const& worldID);

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::PubSub::Subscription
    registerWorldIconUpdatedListener(::std::function<void(::World::WorldID const&)> callback);

    MCNAPI ::Bedrock::PubSub::Subscription registerWorldsInvalidatedListener(::std::function<void()> callback);

    MCNAPI void reloadWorld(::World::WorldID const& worldID);

    MCNAPI void resetWorldIconToDefault(::World::WorldID const& worldID);
#endif

    MCNAPI void saveScreenshotAsWorldIcon(
        ::World::WorldID const&           worldID,
        ::Core::PathBuffer<::std::string> screenshotPath,
        ::std::string const&              id
    );

    MCNAPI void saveWorld(
        ::World::WorldID const&                        worldID,
        ::std::function<void()>                        onCompleteCallback,
        ::std::function<void(::World::SaveWorldError)> onErrorCallback,
        bool                                           isTrialMode
    );

#if defined(LL_PLAT_A)
    MCNAPI void setRealmWorldInfo(::Realms::World const& realmWorld);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    WorldEditor(
        ::ILevelListCache&                                levelListCache,
        bool                                              isEduMode,
        ::World::IWorldResourcePackHandler&               worldResourcePackHandler,
        ::World::IWorldStorageHandler&                    worldStorageHandler,
        ::std::unique_ptr<::World::IWorldTemplateHandler> worldTemplateHandler
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldEditor& operator=(WorldEditor const&);
    WorldEditor();
    WorldEditor(WorldEditor const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::ILevelListCache&                                levelListCache,
        bool const                                        isEduMode,
        ::World::IWorldResourcePackHandler&               worldResourcePackHandler,
        ::World::IWorldStorageHandler&                    worldStorageHandler,
        ::std::unique_ptr<::World::IWorldTemplateHandler> worldTemplateHandler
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
    MCNAPI void $onLevelDeleted(::std::string const& levelId);

    MCNAPI void $onLevelUpdated(::std::string const& levelId);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace World
