#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_S)
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/ecs/gamerefs_entity/GameRefsEntity.h"
#include "mc/deps/game_refs/OwnerPtr.h"
#endif
#include "mc/deps/game_refs/StackRefResult.h"
#include "mc/deps/game_refs/WeakRef.h"
#if defined(LL_PLAT_S)
#include "mc/entity/factory/EntityComponentFactoryBase.h"
#include "mc/entity/factory/EntityComponentFactoryCereal.h"
#include "mc/entity/factory/EntityComponentFactoryCerealBase.h"
#include "mc/entity/factory/ICerealDefinitionSerializer.h"
#include "mc/entity/network/ComponentNetRelevancyRegistry.h"
#include "mc/volume/VolumeComponentFactory.h"
#endif
#include "mc/volume/VolumeEntityManager.h"
#if defined(LL_PLAT_S)
#include "mc/world/level/dimension/DimensionType.h"
#endif

// auto generated forward declare list
// clang-format off
class ChunkPos;
class EntityContext;
class EntityRegistry;
class NetworkIdentifier;
class PacketSender;
class UserEntityIdentifierComponent;
namespace cereal { struct ReflectionCtx; }
#if !defined(LL_PLAT_S)
struct DimensionType;
#endif
// clang-format on

class VolumeEntityManagerServer : public ::VolumeEntityManager {
public:
    // VolumeEntityManagerServer inner types define
    enum class CreateVolumeResult : int {
        Success               = 0,
        EntityCreationFailed  = 1,
        ExceededVolumeLimit   = 2,
        DefinitionDoesntExist = 3,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(88, 64)> mUnkdda429;
    ::ll::UntypedStorage<1, 1>                     mUnk3d4c19;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _sendVolumeToClient(
        ::EntityContext const&                 entity,
        ::UserEntityIdentifierComponent const& userIdentifier,
        ::NetworkIdentifier const&             source,
        ::PacketSender&                        packetSender
    ) const;

#if !defined(LL_PLAT_A)
    MCNAPI ::std::vector<::WeakRef<::EntityContext>>
    getAllVolumesOverlappingChunkPosition(::ChunkPos const& pos, ::DimensionType chunkDimension) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::WeakRef<::EntityContext>>
    getAllVolumesOverlappingChunkPosition(::ChunkPos const& pos, ::DimensionType const chunkDimension) const;
#endif

    MCNAPI void sendAllVolumesToClient(
        ::UserEntityIdentifierComponent const& userIdentifier,
        ::NetworkIdentifier const&             source,
        ::PacketSender&                        packetSender
    ) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    VolumeEntityManagerServer(::StackRefResult<::EntityRegistry> registry, ::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VolumeEntityManagerServer& operator=(VolumeEntityManagerServer const&);
    VolumeEntityManagerServer();
    // NOLINTEND
};
