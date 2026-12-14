#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/platform/UUID.h"
#include "mc/util/Bounds.h"
#include "mc/world/level/dimension/DimensionType.h"
#include "mc/world/level/ticking/AddTickingAreaStatus.h"
#include "mc/world/level/ticking/TickingAreaLimitPolicy.h"
#include "mc/world/level/ticking/TickingAreaLoadMode.h"

// auto generated forward declare list
// clang-format off
class Actor;
class BlockPos;
class IActorManagerConnector;
class ILevelStorageManagerConnector;
class Level;
class LevelStorage;
class TickingAreaList;
struct ActorUniqueID;
struct PendingArea;
#if defined(LL_PLAT_A)
struct Tick;
#endif
struct TickingAreaDescription;
// clang-format on

class TickingAreasManager {
public:
    // TickingAreasManager inner types declare
    // clang-format off
    struct ScopedContext;
    // clang-format on

    // TickingAreasManager inner types define
    enum class AreaLimitCheck : int {
        None                       = 0,
        ActiveStandalone           = 1,
        ActiveAndPendingStandalone = 2,
    };

    using ActivePerDimension = ::std::map<::DimensionType, ::std::shared_ptr<::TickingAreaList>>;

    using PendingPerDimension = ::std::unordered_map<::DimensionType, ::std::vector<::PendingArea>>;

    struct ScopedContext {
    public:
        // member variables
        // NOLINTBEGIN
        ::mce::UUID   mUuid;
        ::std::string mName;
        ::Bounds      mBounds;
        bool          mFinishedLoading;
        bool          mIsActive;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCAPI ~ScopedContext();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCFOLD void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::map<::DimensionType, ::std::shared_ptr<::TickingAreaList>>   mActiveAreas;
    ::std::unordered_map<::DimensionType, ::std::vector<::PendingArea>> mPendingAreas;
    bool                                                                mIsPreloadDone;
    ::Bedrock::NonOwnerPointer<::LevelStorage> const                    mLevelStorage;
    ::TickingAreaLimitPolicy const                                      mLimitPolicy;
    ::Bedrock::PubSub::Subscription                                     mPostReloadActorAdded;
    ::Bedrock::PubSub::Subscription                                     mOnCanStartGameSaveTimerCheckSubscription;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI
    TickingAreasManager(::Bedrock::NonOwnerPointer<::LevelStorage> levelStorage, ::TickingAreaLimitPolicy limitPolicy);

    MCNAPI ::AddTickingAreaStatus _addArea(
        ::DimensionType                       dimensionId,
        ::std::string const&                  name,
        ::Bounds const&                       bounds,
        bool                                  isCircle,
        ::TickingAreasManager::AreaLimitCheck limitCheck,
        bool                                  isPersistent,
        ::TickingAreaLoadMode                 loadMode,
        ::LevelStorage&                       levelStorage
    );

    MCNAPI ::std::vector<::TickingAreaDescription> _getPendingAreaDescriptionsFiltered(
        ::DimensionType                             dimensionId,
        ::std::function<bool(::PendingArea const&)> includeInList
    ) const;

    MCNAPI void _postReloadActorAdded(::Actor& actor);

#if defined(LL_PLAT_A)
    MCNAPI ::AddTickingAreaStatus addArea(
        ::DimensionType                       dimensionId,
        ::std::string const&                  name,
        ::BlockPos const&                     min,
        ::BlockPos const&                     max,
        ::TickingAreasManager::AreaLimitCheck limitCheck,
        bool                                  isPersistent,
        ::TickingAreaLoadMode                 loadMode,
        ::LevelStorage&                       levelStorage
    );

    MCNAPI ::AddTickingAreaStatus addArea(
        ::DimensionType                       dimensionId,
        ::std::string const&                  name,
        ::BlockPos const&                     center,
        int                                   radius,
        ::TickingAreasManager::AreaLimitCheck limitCheck,
        bool                                  isPersistent,
        ::TickingAreaLoadMode                 loadMode,
        ::LevelStorage&                       levelStorage
    );
#endif

    MCNAPI void addEntityArea(::DimensionType dimensionId, ::Actor const& actor, ::LevelStorage& levelStorage);

    MCNAPI void addEntityArea(
        ::DimensionType        dimensionId,
        ::ActorUniqueID const& entityId,
        ::Bounds               bounds,
        bool                   alwaysActive,
        float                  maxDistToPlayers,
        ::LevelStorage&        levelStorage
    );

    MCNAPI void addTickingAreaListForDimension(
        ::DimensionType                             dimensionId,
        ::std::shared_ptr<::TickingAreaList> const& tickingAreaList
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)::TickingAreasManager::ScopedContext addTransientScopedArea(
        ::DimensionType      dimensionId,
        ::std::string const& name,
        uint64               scopeKey,
        ::mce::UUID          uuid,
        ::Bounds const&      bounds
    );

    MCNAPI uint countStandaloneTickingAreas() const;

#if defined(LL_PLAT_A)
    MCNAPI ::TickingAreaLimitPolicy const& getLimitPolicy() const;

    MCNAPI ::std::vector<::TickingAreaDescription>
    getPendingStandaloneAreaDescriptions(::DimensionType dimensionId) const;

    MCNAPI ::std::vector<::TickingAreaDescription>
    getPendingStandaloneAreaDescriptionsByName(::DimensionType dimensionId, ::std::string const& name) const;

    MCNAPI ::std::vector<::TickingAreaDescription>
    getPendingStandaloneAreaDescriptionsByPosition(::DimensionType dimensionId, ::BlockPos const& position) const;

    MCNAPI bool isPreloadDone() const;

    MCNAPI void loadAreasFromSaveData(::LevelStorage& levelStorage);
#endif

    MCNAPI void registerForActorManagerEvents(::IActorManagerConnector& actorManagerConnector);

    MCNAPI void registerForLevelStorageManagerEvents(::ILevelStorageManagerConnector& levelStorageManagerConnector);

    MCNAPI ::std::vector<::TickingAreaDescription>
    removePendingAreaByName(::DimensionType dimensionId, ::std::string const& name, ::LevelStorage& levelStorage);

    MCNAPI ::std::vector<::TickingAreaDescription>
    removePendingAreaByPosition(::DimensionType dimensionId, ::BlockPos const& position, ::LevelStorage& levelStorage);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void removeScopedAreas(::std::vector<::mce::UUID> const& uuids);

    MCNAPI ::std::vector<::TickingAreaDescription> setPendingAreaLoadModeByName(
        ::DimensionType       dimensionId,
        ::std::string const&  name,
        ::TickingAreaLoadMode loadMode,
        ::LevelStorage&       levelStorage
    );

    MCNAPI ::std::vector<::TickingAreaDescription> setPendingAreaLoadModeByPosition(
        ::DimensionType       dimensionId,
        ::BlockPos const&     position,
        ::TickingAreaLoadMode loadMode,
        ::LevelStorage&       levelStorage
    );

#if defined(LL_PLAT_A)
    MCNAPI void tick(::Tick const& currentTick);
#endif

    MCNAPI void update(::Level& level, ::LevelStorage& levelStorage);

#if defined(LL_PLAT_A)
    MCNAPI ~TickingAreasManager();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TickingAreasManager();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _deletePendingArea(::LevelStorage& levelStorage, ::PendingArea const& pendingArea);

    MCNAPI static void
    _savePendingArea(::LevelStorage& levelStorage, ::DimensionType dimensionId, ::PendingArea const& pendingArea);

    MCNAPI static ::TickingAreasManager::AreaLimitCheck getLimitCheck(::Level const& level, bool enforce);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(::Bedrock::NonOwnerPointer<::LevelStorage> levelStorage, ::TickingAreaLimitPolicy limitPolicy);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
