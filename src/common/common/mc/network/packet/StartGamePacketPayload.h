#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec2.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/core/resource/ContentIdentity.h"
#include "mc/deps/nbt/CompoundTag.h"
#include "mc/events/event_data/ServerTelemetryData.h"
#include "mc/legacy/ActorRuntimeID.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/network/NetworkPermissions.h"
#include "mc/platform/UUID.h"
#include "mc/server/config/server_configuration/ServerConfigurationJoinInfo.h"
#include "mc/world/actor/player/SyncedPlayerMovementSettings.h"
#include "mc/world/level/GameType.h"
#include "mc/world/level/LevelSettings.h"

// auto generated forward declare list
// clang-format off
class BlockDefinitionGroup;
struct PlayerMovementSettings;
struct ServerBlockProperty;
// clang-format on

struct StartGamePacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::LevelSettings                                                     mSettings;
    ::ActorUniqueID                                                     mEntityId;
    ::ActorRuntimeID                                                    mRuntimeId;
    ::GameType                                                          mEntityGameType;
    ::Vec3                                                              mPos;
    ::Vec2                                                              mRot;
    ::std::string                                                       mLevelId;
    ::std::string                                                       mLevelName;
    ::ContentIdentity                                                   mTemplateContentIdentity;
    ::mce::UUID                                                         mWorldTemplateId;
    bool                                                                mIsTrial;
    ::SyncedPlayerMovementSettings                                      mMovementSettings;
    uint64                                                              mLevelCurrentTime;
    int                                                                 mEnchantmentSeed;
    ::std::string                                                       mMultiplayerCorrelationId;
    bool                                                                mEnableItemStackNetManager;
    ::std::string                                                       mServerVersion;
    ::CompoundTag                                                       mPlayerPropertyData;
    uint64                                                              mServerBlockTypeRegistryChecksum;
    bool                                                                mServerEnabledClientSideGeneration;
    bool                                                                mBlockNetworkIdsAreHashes;
    ::NetworkPermissions                                                mNetworkPermissions;
    ::std::vector<::ServerBlockProperty>                                mBlockProperties;
    ::std::optional<::ServerConfiguration::ServerConfigurationJoinInfo> mServerConfigurationJoinInfo;
    ::Social::Events::ServerTelemetryData                               mServerTelemetryData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI StartGamePacketPayload();

    MCNAPI StartGamePacketPayload(
        ::LevelSettings const&                                                     settings,
        ::ActorUniqueID                                                            entityId,
        ::ActorRuntimeID                                                           runtimeId,
        ::GameType                                                                 entityGameType,
        bool                                                                       enableItemStackNetManager,
        ::Vec3 const&                                                              pos,
        ::Vec2 const&                                                              rot,
        ::std::string const&                                                       levelId,
        ::std::string const&                                                       levelName,
        ::ContentIdentity const&                                                   premiumTemplateContentIdentity,
        ::std::string const&                                                       multiplayerCorrelationId,
        ::BlockDefinitionGroup const&                                              blockDefinitionGroup,
        bool                                                                       isTrial,
        ::CompoundTag                                                              playerPropertyData,
        ::PlayerMovementSettings const&                                            movementSettings,
        ::std::string const&                                                       serverVersion,
        ::mce::UUID const&                                                         worldTemplateId,
        ::std::optional<::ServerConfiguration::ServerConfigurationJoinInfo> const& serverJoinInfo,
        ::Social::Events::ServerTelemetryData const&                               serverTelemetryData,
        uint64                                                                     levelCurrentTime,
        int                                                                        enchantmentSeed,
        uint64                                                                     blockTypeRegistryChecksum
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI StartGamePacketPayload(
        ::LevelSettings const&                                                     settings,
        ::ActorUniqueID                                                            entityId,
        ::ActorRuntimeID                                                           runtimeId,
        ::GameType                                                                 entityGameType,
        bool const                                                                 enableItemStackNetManager,
        ::Vec3 const&                                                              pos,
        ::Vec2 const&                                                              rot,
        ::std::string const&                                                       levelId,
        ::std::string const&                                                       levelName,
        ::ContentIdentity const&                                                   premiumTemplateContentIdentity,
        ::std::string const&                                                       multiplayerCorrelationId,
        ::BlockDefinitionGroup const&                                              blockDefinitionGroup,
        bool const                                                                 isTrial,
        ::CompoundTag                                                              playerPropertyData,
        ::PlayerMovementSettings const&                                            movementSettings,
        ::std::string const&                                                       serverVersion,
        ::mce::UUID const&                                                         worldTemplateId,
        ::std::optional<::ServerConfiguration::ServerConfigurationJoinInfo> const& serverJoinInfo,
        ::Social::Events::ServerTelemetryData const&                               serverTelemetryData,
        uint64 const                                                               levelCurrentTime,
        int                                                                        enchantmentSeed,
        uint64 const                                                               blockTypeRegistryChecksum
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI StartGamePacketPayload(::StartGamePacketPayload&&);
#endif

    MCNAPI ~StartGamePacketPayload();

#if !defined(LL_PLAT_S)
    MCNAPI ::std::string getMultiplayerCorrelationId() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::StartGamePacketPayload& operator=(::StartGamePacketPayload&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    StartGamePacketPayload() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StartGamePacketPayload& operator=(StartGamePacketPayload const&);
    StartGamePacketPayload(StartGamePacketPayload const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(
        ::LevelSettings const&                                                     settings,
        ::ActorUniqueID                                                            entityId,
        ::ActorRuntimeID                                                           runtimeId,
        ::GameType                                                                 entityGameType,
        bool                                                                       enableItemStackNetManager,
        ::Vec3 const&                                                              pos,
        ::Vec2 const&                                                              rot,
        ::std::string const&                                                       levelId,
        ::std::string const&                                                       levelName,
        ::ContentIdentity const&                                                   premiumTemplateContentIdentity,
        ::std::string const&                                                       multiplayerCorrelationId,
        ::BlockDefinitionGroup const&                                              blockDefinitionGroup,
        bool                                                                       isTrial,
        ::CompoundTag                                                              playerPropertyData,
        ::PlayerMovementSettings const&                                            movementSettings,
        ::std::string const&                                                       serverVersion,
        ::mce::UUID const&                                                         worldTemplateId,
        ::std::optional<::ServerConfiguration::ServerConfigurationJoinInfo> const& serverJoinInfo,
        ::Social::Events::ServerTelemetryData const&                               serverTelemetryData,
        uint64                                                                     levelCurrentTime,
        int                                                                        enchantmentSeed,
        uint64                                                                     blockTypeRegistryChecksum
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::LevelSettings const&                                                     settings,
        ::ActorUniqueID                                                            entityId,
        ::ActorRuntimeID                                                           runtimeId,
        ::GameType                                                                 entityGameType,
        bool const                                                                 enableItemStackNetManager,
        ::Vec3 const&                                                              pos,
        ::Vec2 const&                                                              rot,
        ::std::string const&                                                       levelId,
        ::std::string const&                                                       levelName,
        ::ContentIdentity const&                                                   premiumTemplateContentIdentity,
        ::std::string const&                                                       multiplayerCorrelationId,
        ::BlockDefinitionGroup const&                                              blockDefinitionGroup,
        bool const                                                                 isTrial,
        ::CompoundTag                                                              playerPropertyData,
        ::PlayerMovementSettings const&                                            movementSettings,
        ::std::string const&                                                       serverVersion,
        ::mce::UUID const&                                                         worldTemplateId,
        ::std::optional<::ServerConfiguration::ServerConfigurationJoinInfo> const& serverJoinInfo,
        ::Social::Events::ServerTelemetryData const&                               serverTelemetryData,
        uint64 const                                                               levelCurrentTime,
        int                                                                        enchantmentSeed,
        uint64 const                                                               blockTypeRegistryChecksum
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::StartGamePacketPayload&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
