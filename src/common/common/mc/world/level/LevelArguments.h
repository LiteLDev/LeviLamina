#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/common/SubClientId.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/ecs/gamerefs_entity/GameRefsEntity.h"
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/world/gamemode/entity_attack/ValidationSettings.h"
#include "mc/world/item/registry/ItemRegistryRef.h"
#include "mc/world/level/ticking/TickingAreaLimitPolicy.h"

// auto generated forward declare list
// clang-format off
class BlockTypeRegistry;
class EntityContext;
class IEntityRegistryOwner;
class IMinecraftEventing;
class LevelData;
class LevelStorageManager;
class LinkedAssetValidator;
class PacketSender;
class ParticleProvider;
class Scheduler;
class StructureManager;
namespace VoxelShapes { class VoxelShapeRegistry; }
// clang-format on

struct LevelArguments {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::PacketSender>                mPacketSender;
    ::ll::UntypedStorage<8, 16>                                  mCreateLevelSoundManager;
    ::IMinecraftEventing&                                        mEventing;
    ::Bedrock::NotNullNonOwnerPtr<::StructureManager>            mStructureManager;
    ::Scheduler&                                                 mCallbackContext;
    ::Bedrock::NotNullNonOwnerPtr<::IEntityRegistryOwner> const& mEntityRegistryOwner;
    ::WeakRef<::EntityContext> const                             mLevelEntity;
    bool                                                         mClientSideChunkGenerationEnabled;
    bool                                                         mBlockNetworkIdsAreHashes;
    ::EntityAttack::ValidationSettings                           mEntityAttackValidationSettings;
    ::Bedrock::NotNullNonOwnerPtr<::BlockTypeRegistry>           mBlockRegistry;
    ::ItemRegistryRef const                                      mItemRegistry;
    ::std::unique_ptr<::LevelStorageManager>                     mLevelStorageManager;
    ::TickingAreaLimitPolicy                                     mTickingAreaLimitPolicy;
    ::ll::UntypedStorage<8, 16>                                  mCreateLevelCrashDumpManager;
    ::ll::UntypedStorage<8, 16>                                  mCreateEntitySystemsManager;
    ::ll::UntypedStorage<8, 16>                                  mCreateAutomationTree;
    ::ll::UntypedStorage<8, 16>                                  mCreateDimensionFactoryAndManager;
    ::SubClientId                                                mSubClientId;
    ::Bedrock::NonOwnerPointer<::LinkedAssetValidator>           mValidator;
    ::Bedrock::NotNullNonOwnerPtr<::LevelData>                   mLevelData;
    bool                                                         mIsTrialMode;
    bool                                                         mIsClientSide;
    ::std::unique_ptr<::ParticleProvider>                        mParticles;
    ::std::unique_ptr<::VoxelShapes::VoxelShapeRegistry>         mShapeRegistry;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~LevelArguments();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    LevelArguments& operator=(LevelArguments const&);
    LevelArguments();
#endif

#if !defined(LL_PLAT_S)
    LevelArguments& operator=(LevelArguments const&);
    LevelArguments();
    LevelArguments(LevelArguments const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
