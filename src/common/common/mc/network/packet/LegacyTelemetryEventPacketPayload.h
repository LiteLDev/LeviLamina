#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/events/MinecraftEventing.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/actor/ActorType.h"

// auto generated forward declare list
// clang-format off
class Player;
// clang-format on

struct LegacyTelemetryEventPacketPayload {
public:
    // LegacyTelemetryEventPacketPayload inner types declare
    // clang-format off
    struct Achievement;
    struct ActorDefinition;
    struct BellUsed;
    struct BossKilled;
    struct CauldronUsed;
    struct CodeBuilderRuntimeAction;
    struct CodeBuilderScoreboard;
    struct ComposterUsed;
    struct Empty;
    struct Interaction;
    struct ItemUsed;
    struct MobBorn;
    struct MobKilled;
    struct POICauldronUsed;
    struct PiglinBarter;
    struct PlayerDied;
    struct PlayerWaxedOrUnwaxedCopper;
    struct PortalCreated;
    struct PortalUsed;
    struct RaidUpdate;
    struct SlashCommand;
    struct TargetBlockHit;
    // clang-format on

    // LegacyTelemetryEventPacketPayload inner types define
    enum class Type : int {
        Achievement                      = 0,
        Interaction                      = 1,
        PortalCreated                    = 2,
        PortalUsed                       = 3,
        MobKilled                        = 4,
        CauldronUsed                     = 5,
        PlayerDied                       = 6,
        BossKilled                       = 7,
        AgentCommand_OBSOLETE            = 8,
        AgentCreated                     = 9,
        PatternRemoved_OBSOLETE          = 10,
        SlashCommand                     = 11,
        FishBucketed_OBSOLETE            = 12,
        MobBorn                          = 13,
        PetDied_OBSOLETE                 = 14,
        POICauldronUsed                  = 15,
        ComposterUsed                    = 16,
        BellUsed                         = 17,
        ActorDefinition                  = 18,
        RaidUpdate                       = 19,
        PlayerMovementAnomaly_OBSOLETE   = 20,
        PlayerMovementCorrected_OBSOLETE = 21,
        HoneyHarvested                   = 22,
        TargetBlockHit                   = 23,
        PiglinBarter                     = 24,
        PlayerWaxedOrUnwaxedCopper       = 25,
        CodeBuilderRuntimeAction         = 26,
        CodeBuilderScoreboard            = 27,
        StriderRiddenInLavaInOverworld   = 28,
        SneakCloseToSculkSensor          = 29,
        CarefulRestoration               = 30,
        ItemUsed                         = 31,
    };

    using EventData = ::std::variant<
        ::LegacyTelemetryEventPacketPayload::Achievement,
        ::LegacyTelemetryEventPacketPayload::Interaction,
        ::LegacyTelemetryEventPacketPayload::PortalCreated,
        ::LegacyTelemetryEventPacketPayload::PortalUsed,
        ::LegacyTelemetryEventPacketPayload::MobKilled,
        ::LegacyTelemetryEventPacketPayload::CauldronUsed,
        ::LegacyTelemetryEventPacketPayload::PlayerDied,
        ::LegacyTelemetryEventPacketPayload::BossKilled,
        ::LegacyTelemetryEventPacketPayload::SlashCommand,
        ::LegacyTelemetryEventPacketPayload::MobBorn,
        ::LegacyTelemetryEventPacketPayload::POICauldronUsed,
        ::LegacyTelemetryEventPacketPayload::ComposterUsed,
        ::LegacyTelemetryEventPacketPayload::BellUsed,
        ::LegacyTelemetryEventPacketPayload::ActorDefinition,
        ::LegacyTelemetryEventPacketPayload::RaidUpdate,
        ::LegacyTelemetryEventPacketPayload::TargetBlockHit,
        ::LegacyTelemetryEventPacketPayload::PiglinBarter,
        ::LegacyTelemetryEventPacketPayload::PlayerWaxedOrUnwaxedCopper,
        ::LegacyTelemetryEventPacketPayload::CodeBuilderRuntimeAction,
        ::LegacyTelemetryEventPacketPayload::CodeBuilderScoreboard,
        ::LegacyTelemetryEventPacketPayload::ItemUsed,
        ::LegacyTelemetryEventPacketPayload::Empty>;

    struct Achievement {
    public:
        // member variables
        // NOLINTBEGIN
        ::MinecraftEventing::AchievementIds mAchievementId;
        // NOLINTEND
    };

    struct ActorDefinition {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string mEventName;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~ActorDefinition();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct BellUsed {
    public:
        // member variables
        // NOLINTBEGIN
        short mItemId;
        // NOLINTEND
    };

    struct BossKilled {
    public:
        // member variables
        // NOLINTBEGIN
        int   mPartySize;
        int64 mBossUniqueId;
        int   mBossType;
        // NOLINTEND
    };

    struct CauldronUsed {
    public:
        // member variables
        // NOLINTBEGIN
        short mContentsType;
        uint  mContentsColor;
        short mFillLevel;
        // NOLINTEND
    };

    struct CodeBuilderRuntimeAction {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string mRuntimeAction;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~CodeBuilderRuntimeAction();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct CodeBuilderScoreboard {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string mObjectiveName;
        int           mScore;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~CodeBuilderScoreboard();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct ComposterUsed {
    public:
        // member variables
        // NOLINTBEGIN
        short                                        mItemId;
        ::MinecraftEventing::POIBlockInteractionType mInteractionType;
        // NOLINTEND
    };

    struct Empty {};

    struct Interaction {
    public:
        // member variables
        // NOLINTBEGIN
        int64                                mInteractedEntityId;
        int                                  mInteractedEntityType;
        ::MinecraftEventing::InteractionType mInteractionType;
        int                                  mInteractedEntityVariant;
        uchar                                mInteractedEntityColor;
        // NOLINTEND
    };

    struct ItemUsed {
    public:
        // member variables
        // NOLINTBEGIN
        short mItemId;
        int   mItemAux;
        int   mUseMethod;
        int   mCount;
        // NOLINTEND
    };

    struct MobBorn {
    public:
        // member variables
        // NOLINTBEGIN
        int   mBabyType;
        int   mBabyVariant;
        uchar mBabyColor;
        // NOLINTEND
    };

    struct MobKilled {
    public:
        // member variables
        // NOLINTBEGIN
        int64         mKillerEntityId;
        int64         mKilledMobId;
        ::ActorType   mDamageChildType;
        int           mDamageSource;
        int           mTraderTier;
        ::std::string mTraderName;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~MobKilled();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct POICauldronUsed {
    public:
        // member variables
        // NOLINTBEGIN
        short                                        mItemId;
        ::MinecraftEventing::POIBlockInteractionType mInteractionType;
        // NOLINTEND
    };

    struct PiglinBarter {
    public:
        // member variables
        // NOLINTBEGIN
        int  mItemId;
        bool mWasTargetingBarteringPlayer;
        // NOLINTEND
    };

    struct PlayerDied {
    public:
        // member variables
        // NOLINTBEGIN
        int  mKillerId;
        int  mKillerVariant;
        int  mDamageSource;
        bool mInRaid;
        // NOLINTEND
    };

    struct PlayerWaxedOrUnwaxedCopper {
    public:
        // member variables
        // NOLINTBEGIN
        int mBlockID;
        // NOLINTEND
    };

    struct PortalCreated {
    public:
        // member variables
        // NOLINTBEGIN
        int mBuiltInDimension;
        // NOLINTEND
    };

    struct PortalUsed {
    public:
        // member variables
        // NOLINTBEGIN
        int mFromDimension;
        int mToDimension;
        // NOLINTEND
    };

    struct RaidUpdate {
    public:
        // member variables
        // NOLINTBEGIN
        int  mCurrentWave;
        int  mTotalWaves;
        bool mSuccess;
        // NOLINTEND
    };

    struct SlashCommand {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string mCommandName;
        int           mSuccessCount;
        int           mErrorCount;
        ::std::string mErrorList;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI SlashCommand(::LegacyTelemetryEventPacketPayload::SlashCommand const&);
#endif

        MCNAPI ~SlashCommand();

#if !defined(LL_PLAT_A)
        MCNAPI ::LegacyTelemetryEventPacketPayload::SlashCommand&
        operator=(::LegacyTelemetryEventPacketPayload::SlashCommand&&);
#endif

#if defined(LL_PLAT_A)
        MCNAPI bool operator==(::LegacyTelemetryEventPacketPayload::SlashCommand const&) const;
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        SlashCommand& operator=(SlashCommand const&);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void* $constructor(::LegacyTelemetryEventPacketPayload::SlashCommand const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct TargetBlockHit {
    public:
        // member variables
        // NOLINTBEGIN
        int mRedstoneLevel;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ActorUniqueID                           mPlayerUniqueId;
    ::LegacyTelemetryEventPacketPayload::Type mType;
    bool                                      mUsePlayerID;
    ::std::variant<
        ::LegacyTelemetryEventPacketPayload::Achievement,
        ::LegacyTelemetryEventPacketPayload::Interaction,
        ::LegacyTelemetryEventPacketPayload::PortalCreated,
        ::LegacyTelemetryEventPacketPayload::PortalUsed,
        ::LegacyTelemetryEventPacketPayload::MobKilled,
        ::LegacyTelemetryEventPacketPayload::CauldronUsed,
        ::LegacyTelemetryEventPacketPayload::PlayerDied,
        ::LegacyTelemetryEventPacketPayload::BossKilled,
        ::LegacyTelemetryEventPacketPayload::SlashCommand,
        ::LegacyTelemetryEventPacketPayload::MobBorn,
        ::LegacyTelemetryEventPacketPayload::POICauldronUsed,
        ::LegacyTelemetryEventPacketPayload::ComposterUsed,
        ::LegacyTelemetryEventPacketPayload::BellUsed,
        ::LegacyTelemetryEventPacketPayload::ActorDefinition,
        ::LegacyTelemetryEventPacketPayload::RaidUpdate,
        ::LegacyTelemetryEventPacketPayload::TargetBlockHit,
        ::LegacyTelemetryEventPacketPayload::PiglinBarter,
        ::LegacyTelemetryEventPacketPayload::PlayerWaxedOrUnwaxedCopper,
        ::LegacyTelemetryEventPacketPayload::CodeBuilderRuntimeAction,
        ::LegacyTelemetryEventPacketPayload::CodeBuilderScoreboard,
        ::LegacyTelemetryEventPacketPayload::ItemUsed,
        ::LegacyTelemetryEventPacketPayload::Empty>
        mEventData;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LegacyTelemetryEventPacketPayload() = default;

    LegacyTelemetryEventPacketPayload(
        ::Player const&,
        ::LegacyTelemetryEventPacketPayload::Type,
        ::std::variant<
            ::LegacyTelemetryEventPacketPayload::Achievement,
            ::LegacyTelemetryEventPacketPayload::Interaction,
            ::LegacyTelemetryEventPacketPayload::PortalCreated,
            ::LegacyTelemetryEventPacketPayload::PortalUsed,
            ::LegacyTelemetryEventPacketPayload::MobKilled,
            ::LegacyTelemetryEventPacketPayload::CauldronUsed,
            ::LegacyTelemetryEventPacketPayload::PlayerDied,
            ::LegacyTelemetryEventPacketPayload::BossKilled,
            ::LegacyTelemetryEventPacketPayload::SlashCommand,
            ::LegacyTelemetryEventPacketPayload::MobBorn,
            ::LegacyTelemetryEventPacketPayload::POICauldronUsed,
            ::LegacyTelemetryEventPacketPayload::ComposterUsed,
            ::LegacyTelemetryEventPacketPayload::BellUsed,
            ::LegacyTelemetryEventPacketPayload::ActorDefinition,
            ::LegacyTelemetryEventPacketPayload::RaidUpdate,
            ::LegacyTelemetryEventPacketPayload::TargetBlockHit,
            ::LegacyTelemetryEventPacketPayload::PiglinBarter,
            ::LegacyTelemetryEventPacketPayload::PlayerWaxedOrUnwaxedCopper,
            ::LegacyTelemetryEventPacketPayload::CodeBuilderRuntimeAction,
            ::LegacyTelemetryEventPacketPayload::CodeBuilderScoreboard,
            ::LegacyTelemetryEventPacketPayload::ItemUsed,
            ::LegacyTelemetryEventPacketPayload::Empty> const&,
        bool
    );

    LegacyTelemetryEventPacketPayload(
        ::ActorUniqueID,
        ::LegacyTelemetryEventPacketPayload::Type,
        ::std::variant<
            ::LegacyTelemetryEventPacketPayload::Achievement,
            ::LegacyTelemetryEventPacketPayload::Interaction,
            ::LegacyTelemetryEventPacketPayload::PortalCreated,
            ::LegacyTelemetryEventPacketPayload::PortalUsed,
            ::LegacyTelemetryEventPacketPayload::MobKilled,
            ::LegacyTelemetryEventPacketPayload::CauldronUsed,
            ::LegacyTelemetryEventPacketPayload::PlayerDied,
            ::LegacyTelemetryEventPacketPayload::BossKilled,
            ::LegacyTelemetryEventPacketPayload::SlashCommand,
            ::LegacyTelemetryEventPacketPayload::MobBorn,
            ::LegacyTelemetryEventPacketPayload::POICauldronUsed,
            ::LegacyTelemetryEventPacketPayload::ComposterUsed,
            ::LegacyTelemetryEventPacketPayload::BellUsed,
            ::LegacyTelemetryEventPacketPayload::ActorDefinition,
            ::LegacyTelemetryEventPacketPayload::RaidUpdate,
            ::LegacyTelemetryEventPacketPayload::TargetBlockHit,
            ::LegacyTelemetryEventPacketPayload::PiglinBarter,
            ::LegacyTelemetryEventPacketPayload::PlayerWaxedOrUnwaxedCopper,
            ::LegacyTelemetryEventPacketPayload::CodeBuilderRuntimeAction,
            ::LegacyTelemetryEventPacketPayload::CodeBuilderScoreboard,
            ::LegacyTelemetryEventPacketPayload::ItemUsed,
            ::LegacyTelemetryEventPacketPayload::Empty> const&,
        bool
    );
    // NOLINTEND
};
