#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"
#include "mc/deps/shared_types/v1_26_50/actor/InteractionData.h"
#include "mc/entity/components_json_legacy/InteractionParticle.h"
#include "mc/entity/components_json_legacy/ItemSlotInfo.h"
#include "mc/world/actor/ActorDefinitionTrigger.h"
#include "mc/world/actor/ItemDefinition.h"

// auto generated forward declare list
// clang-format off
class GameEvent;
struct ActorDefinitionIdentifier;
// clang-format on

class InteractionDescription {
public:
    // InteractionDescription inner types define
#if !defined(LL_PLAT_A)
    using InteractionData = ::SharedTypes::v1_26_50::InteractionData;
#endif

public:
    // member variables
    // NOLINTBEGIN
    int                                                   mRequiresCooldown;
    int                                                   mCooldownAfterBeingAttacked;
    bool                                                  mSwing;
    bool                                                  mUseItem;
    bool                                                  mBarter;
    bool                                                  mAdmire;
    bool                                                  mGiveItem;
    bool                                                  mTakeItem;
    int                                                   mHurtItem;
    int                                                   mAdjustHealthAmount;
    ::std::optional<::ItemSlotInfo>                       mEquipItemSlot;
    ::std::optional<::ItemSlotInfo>                       mDropItemSlot;
    ::std::optional<::ItemSlotInfo>                       mRepairItemSlot;
    int                                                   mRepairItemAmount;
    ::ItemDefinition                                      mTransformItem;
    ::std::string                                         mInteractText;
    ::std::string                                         mAddItemsTable;
    ::std::string                                         mSpawnItemsTable;
    ::InteractionParticle                                 mParticleData;
    float                                                 mDropItemYOffset;
    float                                                 mSpawnItemsYOffset;
    ::std::vector<::SharedTypes::Legacy::LevelSoundEvent> mPlaySounds;
    ::std::vector<::ActorDefinitionIdentifier>            mSpawnEntities;
    ::ActorDefinitionTrigger                              mOnInteraction;
    ::GameEvent const*                                    mVibration;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI InteractionDescription(::InteractionDescription const&);

    MCNAPI InteractionDescription(::InteractionDescription&&);

    MCNAPI ~InteractionDescription();

    MCNAPI void addActorDefinitionIdentifierByName(::std::string const& name);

#if defined(LL_PLAT_A)
    MCNAPI void addLevelSoundEventByName(::std::string const& name);

    MCNAPI void setCooldown(float const& seconds);

    MCNAPI void setCooldownAfterBeingAttacked(float const& seconds);

    MCNAPI void setDropItemSlot(::std::string const& slot);

    MCNAPI void setEquipItemSlot(::std::string const& slot);

    MCNAPI void setRepairItemSlot(::std::string const& slot);
#endif

    MCNAPI void setTransformItem(::std::string const& name);

    MCNAPI void setVibration(::SharedTypes::v1_26_50::InteractionData::VibrationType const& type);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    InteractionDescription() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    InteractionDescription& operator=(InteractionDescription const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::InteractionDescription const&);

    MCNAPI void* $constructor(::InteractionDescription&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
