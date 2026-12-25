#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/client/multiplayer/BeforeLevelForLevelHoldingOwnership.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/UniqueOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/deps/game_refs/OwnerPtr.h"
#endif
#include "mc/world/level/Level.h"
#if !defined(LL_PLAT_S)
#include "mc/world/level/PlayerSleepManager.h"
#endif

class SubChunkPacketHandler;

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class Actor;
class ArmorTrimIconGenerator;
class ArmorTrimUnloader;
class BlockSource;
class CameraRegistry;
class ChunkSource;
class ClientSubChunkLighter;
class DisplayActorManager;
class EntityContext;
class EntitySystems;
class Experiments;
class ISubChunkLighter;
class LevelChunk;
class LevelSettings;
class MapDataManager;
class NetworkIdentifier;
class ResourcePackManager;
class SerializedSkinRef;
class SubChunkManager;
class SubChunkPacket;
#endif
#if defined(LL_PLAT_A)
class SubChunkPacketHandler;
class SubChunkPos;
#endif
#if !defined(LL_PLAT_S)
class SubChunkRequestManager;
class TickTimeManager;
class TickTimeManagerClient;
class TrustedSkinHelper;
class VolumeEntityManagerClient;
class WeakEntityRef;
#endif
#if defined(LL_PLAT_A)
class WorldClockRegistryClient;
#endif
#if !defined(LL_PLAT_S)
namespace GameModeExt { struct MessengerFactory; }
namespace ServerInitialization { class IServerInitializer; }
struct ActorUniqueID;
struct BiomeJsonDocumentGlueResolvedBiomeData;
struct ClientLevelArguments;
#endif
#if defined(LL_PLAT_A)
struct DimensionType;
struct SubChunkChange;
#endif
#if !defined(LL_PLAT_S)
struct Tick;
#endif
// clang-format on

#if defined(LL_PLAT_S)
class ClientLevel : public ::Level
#else
class ClientLevel : public ::Level,
                    public ::BeforeLevelForLevelHoldingOwnership
#endif
{
public:
    // ClientLevel inner types define
#if defined(LL_PLAT_C)
    using ActorIdMap = ::std::map<int, ::Actor*>;

    using ActorSet = ::std::set<::Actor*>;
#endif

public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::gsl::not_null<::Bedrock::UniqueOwnerPointer<::TrustedSkinHelper>>   mTrustedSkinHelper;
    ::ResourcePackManager&                                                mClientResourcePackManager;
    ::gsl::not_null<::std::unique_ptr<::CameraRegistry>>                  mCameraRegistry;
    ::gsl::not_null<::std::unique_ptr<::EntitySystems>>                   mCameraSystems;
    ::std::unique_ptr<::VolumeEntityManagerClient>                        mVolumeEntityManager;
    ::gsl::not_null<::OwnerPtr<::TickTimeManagerClient>>                  mTickTimeManager;
    ::gsl::not_null<::Bedrock::UniqueOwnerPointer<::SubChunkManager>>     mSubChunkManager;
    ::Bedrock::PubSub::Subscription                                       mOnSubChunkLoaded;
    ::gsl::not_null<::Bedrock::UniqueOwnerPointer<::DisplayActorManager>> mDisplayActorManager;
    ::PlayerSleepManager                                                  mPlayerSleepManager;
    ::std::unique_ptr<::ArmorTrimIconGenerator>                           mArmorTrimIconGenerator;
    ::std::unique_ptr<::ArmorTrimUnloader>                                mArmorTrimUnloader;
    ::gsl::not_null<::Bedrock::UniqueOwnerPointer<::MapDataManager>>      mMapDataManager;
    ::std::shared_ptr<::ClientSubChunkLighter>                            mClientSubChunkLighter;
#endif
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~ClientLevel() /*override*/;

    virtual bool initialize(
        ::std::string const&   levelName,
        ::LevelSettings const& levelSettings,
        ::Experiments const&   experiments,
        ::std::string const*   levelId,
        ::std::optional<::std::reference_wrapper<
            ::std::unordered_map<::std::string, ::std::unique_ptr<::BiomeJsonDocumentGlueResolvedBiomeData>>>>
            biomeIdToResolvedData,
        ::ServerInitialization::IServerInitializer*
    ) /*override*/;

    virtual ::Tick const getCurrentServerTick() const /*override*/;

    virtual void startLeaveGame() /*override*/;

    virtual ::ResourcePackManager* getClientResourcePackManager() const /*override*/;

    virtual ::Actor* addEntity(::BlockSource& region, ::OwnerPtr<::EntityContext> entity) /*override*/;

    virtual ::OwnerPtr<::EntityContext> removeActorFromWorldAndTakeEntity(::WeakEntityRef entityRef) /*override*/;

    virtual ::OwnerPtr<::EntityContext> takeEntity(::WeakEntityRef entityRef, ::LevelChunk& lc) /*override*/;

    virtual ::Actor* addDisplayEntity(::BlockSource& region, ::OwnerPtr<::EntityContext> entity) /*override*/;

    virtual void removeDisplayEntity(::WeakEntityRef entity) /*override*/;

    virtual ::Bedrock::NonOwnerPointer<::DisplayActorManager> getDisplayActorManager() /*override*/;

    virtual ::PlayerSleepManager const& getPlayerSleepManager() const /*override*/;

    virtual ::PlayerSleepManager& getPlayerSleepManager() /*override*/;

    virtual void notifySubChunkRequestManager(::SubChunkPacket const& packet) /*override*/;

    virtual ::SubChunkRequestManager* getSubChunkRequestManager() /*override*/;

    virtual void onSubChunkLoaded(
        ::ChunkSource& source,
        ::LevelChunk&  lc,
        short          absoluteSubChunkIndex,
        bool           subChunkVisibilityChanged
    ) /*override*/;

    virtual ::Bedrock::NonOwnerPointer<::SubChunkManager> getSubChunkManager() /*override*/;

    virtual bool canUseSkin(
        ::SerializedSkinRef const& skin,
        ::NetworkIdentifier const& networkIdentifier,
        ::ActorUniqueID const&     playerId
    ) const /*override*/;

    virtual ::Bedrock::NonOwnerPointer<::TrustedSkinHelper const> getTrustedSkinHelper() const /*override*/;

    virtual ::ClientLevel* asClientLevel() /*override*/;

    virtual ::Bedrock::NonOwnerPointer<::CameraRegistry const> getCameraRegistry() const /*override*/;

    virtual ::Bedrock::NonOwnerPointer<::CameraRegistry> getCameraRegistry() /*override*/;

    virtual ::Bedrock::NonOwnerPointer<::EntitySystems> getCameraSystems() /*override*/;

    virtual ::ArmorTrimUnloader* getArmorTrimUnloader() /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::MapDataManager> getMapDataManager() /*override*/;

    virtual ::GameModeExt::MessengerFactory createMessengerFactory() const /*override*/;

    virtual void subChunkTickAndSendRequests() /*override*/;

    virtual ::std::weak_ptr<::ISubChunkLighter> getSubChunkLighter() const /*override*/;

    virtual ::TickTimeManager const& _getTickTimeManager() const /*override*/;

    virtual ::TickTimeManager& _getTickTimeManager() /*override*/;

    virtual ::MapDataManager& _getMapDataManager() /*override*/;

    virtual void _subTick() /*override*/;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI explicit ClientLevel(::ClientLevelArguments&& args);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void _onSubChunkLoaded(
        ::ChunkSource& source,
        ::LevelChunk&  lc,
        short          absoluteSubChunkIndex,
        bool           subChunkVisibilityChanged
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void addSubChunkChange(
        ::std::pair<::SubChunkPos, ::DimensionType> const& subChunkAndDimension,
        ::SubChunkChange&&                                 change
    );
#endif

    /// @brief Restored: inlined in the game, so it is reimplemented here.
    ///        The insert manager is what actually owns the request queue.
    LLAPI void addSubChunkPacketHandler(::std::shared_ptr<::SubChunkPacketHandler> handler);

#if !defined(LL_PLAT_S)
    MCNAPI void cameraTick();
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ArmorTrimIconGenerator& getArmorTrimIconGenerator();

    MCNAPI ::std::weak_ptr<::ClientSubChunkLighter> getClientSubChunkLighter() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::WorldClockRegistryClient> getWorldClockRegistryClient() const;

    MCNAPI ::Bedrock::NonOwnerPointer<::VolumeEntityManagerClient> tryGetVolumeEntityManager() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    ClientLevel();
#endif

#if !defined(LL_PLAT_S)
    ClientLevel& operator=(ClientLevel const&);
    ClientLevel();
    ClientLevel(ClientLevel const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::ClientLevelArguments&& args);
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
#if !defined(LL_PLAT_S)
    MCNAPI bool $initialize(
        ::std::string const&   levelName,
        ::LevelSettings const& levelSettings,
        ::Experiments const&   experiments,
        ::std::string const*   levelId,
        ::std::optional<::std::reference_wrapper<
            ::std::unordered_map<::std::string, ::std::unique_ptr<::BiomeJsonDocumentGlueResolvedBiomeData>>>>
            biomeIdToResolvedData,
        ::ServerInitialization::IServerInitializer*
    );

    MCNAPI ::Tick const $getCurrentServerTick() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $startLeaveGame();

    MCNAPI ::ResourcePackManager* $getClientResourcePackManager() const;

    MCNAPI ::Actor* $addEntity(::BlockSource& region, ::OwnerPtr<::EntityContext> entity);

    MCNAPI ::OwnerPtr<::EntityContext> $removeActorFromWorldAndTakeEntity(::WeakEntityRef entityRef);

    MCNAPI ::OwnerPtr<::EntityContext> $takeEntity(::WeakEntityRef entityRef, ::LevelChunk& lc);

    MCNAPI ::Actor* $addDisplayEntity(::BlockSource& region, ::OwnerPtr<::EntityContext> entity);

    MCNAPI void $removeDisplayEntity(::WeakEntityRef entity);

    MCNAPI ::Bedrock::NonOwnerPointer<::DisplayActorManager> $getDisplayActorManager();

    MCNAPI ::PlayerSleepManager const& $getPlayerSleepManager() const;

    MCNAPI ::PlayerSleepManager& $getPlayerSleepManager();

    MCNAPI void $notifySubChunkRequestManager(::SubChunkPacket const& packet);

    MCNAPI ::SubChunkRequestManager* $getSubChunkRequestManager();

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $onSubChunkLoaded(
        ::ChunkSource& source,
        ::LevelChunk&  lc,
        short          absoluteSubChunkIndex,
        bool           subChunkVisibilityChanged
    );

    MCNAPI ::Bedrock::NonOwnerPointer<::SubChunkManager> $getSubChunkManager();

    MCNAPI bool $canUseSkin(
        ::SerializedSkinRef const& skin,
        ::NetworkIdentifier const& networkIdentifier,
        ::ActorUniqueID const&     playerId
    ) const;

    MCNAPI ::Bedrock::NonOwnerPointer<::TrustedSkinHelper const> $getTrustedSkinHelper() const;

    MCNAPI ::ClientLevel* $asClientLevel();

    MCNAPI ::Bedrock::NonOwnerPointer<::CameraRegistry const> $getCameraRegistry() const;

    MCNAPI ::Bedrock::NonOwnerPointer<::CameraRegistry> $getCameraRegistry();

    MCNAPI ::Bedrock::NonOwnerPointer<::EntitySystems> $getCameraSystems();

    MCNAPI ::ArmorTrimUnloader* $getArmorTrimUnloader();

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::MapDataManager> $getMapDataManager();

    MCNAPI ::GameModeExt::MessengerFactory $createMessengerFactory() const;

    MCNAPI void $subChunkTickAndSendRequests();

    MCNAPI ::std::weak_ptr<::ISubChunkLighter> $getSubChunkLighter() const;

    MCNAPI ::TickTimeManager const& $_getTickTimeManager() const;

    MCNAPI ::TickTimeManager& $_getTickTimeManager();

    MCNAPI ::MapDataManager& $_getMapDataManager();

    MCAPI void $_subTick();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForBlockSourceListener();

    MCNAPI static void** $vftableForIWorldRegistriesProvider();
#endif
    // NOLINTEND
};
