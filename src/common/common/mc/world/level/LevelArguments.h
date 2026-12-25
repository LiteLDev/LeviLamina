#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/common/SubClientId.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/ecs/gamerefs_entity/GameRefsEntity.h"
#include "mc/deps/game_refs/OwnerPtr.h"
#include "mc/deps/game_refs/StackRefResult.h"
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/platform/brstd/function_ref.h"
#include "mc/world/gamemode/entity_attack/ValidationSettings.h"
#include "mc/world/item/registry/ItemRegistryRef.h"
#include "mc/world/level/ticking/TickingAreaLimitPolicy.h"

// auto generated forward declare list
// clang-format off
class AutomationBehaviorTreeGroup;
class BehaviorFactory;
class BlockTypeRegistry;
class EntityContext;
class EntitySystemsManager;
class IEntityRegistryOwner;
class ILevel;
class IMinecraftEventing;
class LevelCrashDumpManager;
class LevelData;
class LevelEventCoordinator;
class LevelSoundManager;
class LevelStorageManager;
class LinkedAssetValidator;
class PacketSender;
class ParticleProvider;
class PauseManager;
class Scheduler;
class StructureManager;
namespace VoxelShapes { class VoxelShapeRegistry; }
namespace br::worldgen { class StructureSetRegistry; }
struct DimensionFactoryAndManager;
// clang-format on

struct LevelArguments {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::PacketSender> mPacketSender;
    ::brstd::function_ref<
        ::std::unique_ptr<::LevelSoundManager>(::Bedrock::NotNullNonOwnerPtr<::LevelEventCoordinator>)>
                                                                        mCreateLevelSoundManager;
    ::IMinecraftEventing&                                               mEventing;
    ::Bedrock::NotNullNonOwnerPtr<::StructureManager>                   mStructureManager;
    ::Scheduler&                                                        mCallbackContext;
    ::Bedrock::NotNullNonOwnerPtr<::IEntityRegistryOwner> const&        mEntityRegistryOwner;
    ::WeakRef<::EntityContext> const                                    mLevelEntity;
    bool                                                                mClientSideChunkGenerationEnabled;
    bool                                                                mBlockNetworkIdsAreHashes;
    ::EntityAttack::ValidationSettings                                  mEntityAttackValidationSettings;
    ::Bedrock::NotNullNonOwnerPtr<::BlockTypeRegistry>                  mBlockRegistry;
    ::ItemRegistryRef const                                             mItemRegistry;
    ::std::unique_ptr<::LevelStorageManager>                            mLevelStorageManager;
    ::TickingAreaLimitPolicy                                            mTickingAreaLimitPolicy;
    ::brstd::function_ref<::std::unique_ptr<::LevelCrashDumpManager>()> mCreateLevelCrashDumpManager;
    ::brstd::function_ref<::OwnerPtr<::EntitySystemsManager>(::StackRefResult<::PauseManager>)>
        mCreateEntitySystemsManager;
    ::brstd::function_ref<::std::unique_ptr<::AutomationBehaviorTreeGroup>(::BehaviorFactory&)> mCreateAutomationTree;
    ::brstd::function_ref<::std::unique_ptr<
        ::DimensionFactoryAndManager>(::Bedrock::NotNullNonOwnerPtr<::ILevel>, ::br::worldgen::StructureSetRegistry&)>
                                                         mCreateDimensionFactoryAndManager;
    ::SubClientId                                        mSubClientId;
    ::Bedrock::NonOwnerPointer<::LinkedAssetValidator>   mValidator;
    ::Bedrock::NotNullNonOwnerPtr<::LevelData>           mLevelData;
    bool                                                 mIsTrialMode;
    bool                                                 mIsClientSide;
    ::std::unique_ptr<::ParticleProvider>                mParticles;
    ::std::unique_ptr<::VoxelShapes::VoxelShapeRegistry> mShapeRegistry;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~LevelArguments();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LevelArguments& operator=(LevelArguments const&);
    LevelArguments();
    LevelArguments(LevelArguments const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
