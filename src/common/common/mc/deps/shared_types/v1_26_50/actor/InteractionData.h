#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/comprehensive/ParticleType.h"
#include "mc/deps/shared_types/util/FileReference.h"
#include "mc/deps/shared_types/util/Reference.h"
#include "mc/deps/shared_types/v1_21_120/actor/ActorDefinitionTrigger.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_50 {

struct InteractionData {
public:
    // InteractionData inner types declare
    // clang-format off
    struct AddItemsData;
    struct ParticleData;
    struct RepairEntityItemData;
    struct SpawnItemsData;
    // clang-format on

    // InteractionData inner types define
    enum class VibrationType : uint {
        None           = 0,
        EntityAct      = 1,
        EntityDie      = 2,
        EntityInteract = 3,
        Shear          = 4,
    };

    struct AddItemsData {
    public:
        // member variables
        // NOLINTBEGIN
        ::SharedTypes::FileReference<(::SharedTypes::AssetType)17> mTable;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~AddItemsData();
#endif

        MCNAPI bool operator==(::SharedTypes::v1_26_50::InteractionData::AddItemsData const&) const;
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct ParticleData {
    public:
        // ParticleData inner types define
        enum class CopperEventType : uint {
            None   = 0,
            WaxOn  = 1,
            WaxOff = 2,
            Scrape = 3,
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::ParticleType                                                          mOnStartType;
        float                                                                   mOffsetY;
        bool                                                                    mOffsetTowardsInteractor;
        ::SharedTypes::v1_26_50::InteractionData::ParticleData::CopperEventType mCopperEvent;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI void setCopperEventType(::std::string const& name);

        MCNAPI void setParticleType(::std::string const& name);
        // NOLINTEND
    };

    struct RepairEntityItemData {
    public:
        // member variables
        // NOLINTBEGIN
        int                            mRepairAmount;
        ::std::optional<::std::string> mSlot;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~RepairEntityItemData();
#endif

        MCNAPI bool operator==(::SharedTypes::v1_26_50::InteractionData::RepairEntityItemData const&) const;

        MCNAPI void setRepairItemAmount(int const& amount);
        // NOLINTEND

    public:
        // static variables
        // NOLINTBEGIN
        MCNAPI static ::std::string const& SLOT_DESCRIPTION();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct SpawnItemsData {
    public:
        // member variables
        // NOLINTBEGIN
        ::SharedTypes::FileReference<(::SharedTypes::AssetType)17> mTable;
        float                                                      mYOffset;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~SpawnItemsData();
#endif

        MCNAPI bool operator==(::SharedTypes::v1_26_50::InteractionData::SpawnItemsData const&) const;
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    float                                                                mRequiresCooldown;
    float                                                                mCooldownAfterBeingAttacked;
    bool                                                                 mSwing;
    bool                                                                 mUseItem;
    bool                                                                 mBarter;
    bool                                                                 mAdmire;
    bool                                                                 mGiveItem;
    bool                                                                 mTakeItem;
    int                                                                  mHurtItem;
    int                                                                  mAdjustHealthAmount;
    ::std::optional<::std::string>                                       mEquipItemSlot;
    ::std::optional<::std::string>                                       mDropItemSlot;
    ::SharedTypes::Reference<(::SharedTypes::AssetType)10>               mTransformItem;
    ::std::string                                                        mInteractText;
    ::SharedTypes::v1_26_50::InteractionData::AddItemsData               mAddItems;
    ::SharedTypes::v1_26_50::InteractionData::SpawnItemsData             mSpawnItems;
    ::SharedTypes::v1_26_50::InteractionData::RepairEntityItemData       mRepairEntityItem;
    ::SharedTypes::v1_26_50::InteractionData::ParticleData               mParticleOnStart;
    float                                                                mDropItemYOffset;
    ::std::vector<::std::string>                                         mPlaySounds;
    ::std::vector<::SharedTypes::Reference<(::SharedTypes::AssetType)1>> mSpawnEntities;
    ::SharedTypes::v1_21_120::ActorDefinitionTrigger                     mOnInteraction;
    ::SharedTypes::v1_26_50::InteractionData::VibrationType              mVibration;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI InteractionData();

    MCNAPI InteractionData(::SharedTypes::v1_26_50::InteractionData const&);

    MCNAPI InteractionData(::SharedTypes::v1_26_50::InteractionData&&);

    MCNAPI ~InteractionData();

    MCNAPI void addActorDefinitionIdentifier(::std::string const& name);

    MCNAPI void addLevelSoundEvent(::std::string const& name);

    MCNAPI ::SharedTypes::v1_26_50::InteractionData& operator=(::SharedTypes::v1_26_50::InteractionData const&);

    MCNAPI ::SharedTypes::v1_26_50::InteractionData& operator=(::SharedTypes::v1_26_50::InteractionData&&);

    MCNAPI bool operator==(::SharedTypes::v1_26_50::InteractionData const&) const;

    MCNAPI void setVibrationType(::std::string const& name);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);

#if !defined(LL_PLAT_A)
    MCNAPI static void bindVibrationTypeEnum(::cereal::ReflectionCtx& ctx);
#endif

    MCNAPI static ::std::string
    vibrationNameFromType(::SharedTypes::v1_26_50::InteractionData::VibrationType const& type);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::string const& DROP_ITEM_SLOT_DESCRIPTION();

    MCNAPI static ::std::string const& EQUIP_ITEM_SLOT_DESCRIPTION();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::SharedTypes::v1_26_50::InteractionData const&);

    MCNAPI void* $constructor(::SharedTypes::v1_26_50::InteractionData&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_50
