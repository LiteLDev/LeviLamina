#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/pub_sub/Publisher.h"
#include "mc/world/level/storage/GameRule.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_C)
class BaseGameVersion;
class CompoundTag;
#endif
class GameRulesChangedPacket;
class GameRulesChangedPacketData;
#if defined(LL_PLAT_A)
namespace Bedrock::PubSub { class Subscription; }
#endif
namespace Bedrock::PubSub::ThreadModel { struct MultiThreaded; }
namespace cereal { struct NullType; }
struct GameRuleId;
// clang-format on

class GameRules : public ::Bedrock::EnableNonOwnerReferences {
public:
    // GameRules inner types define
    enum class GameRulesIndex : int {
        InvalidGameRule           = -1,
        CommandBlockOutput        = 0,
        DoDaylightCycle           = 1,
        DoEntityDrops             = 2,
        DoFireTick                = 3,
        RecipesUnlock             = 4,
        DoLimitedCrafting         = 5,
        DoMobLoot                 = 6,
        DoMobSpawning             = 7,
        DoTileDrops               = 8,
        DoWeatherCycle            = 9,
        DrowningDamage            = 10,
        FallDamage                = 11,
        FireDamage                = 12,
        KeepInventory             = 13,
        MobGriefing               = 14,
        Pvp                       = 15,
        ShowCoordinates           = 16,
        PlayerWaypoints           = 17,
        LocatorBarDeprecated      = 18,
        ShowDaysPlayed            = 19,
        DoNaturalRegeneration     = 20,
        DoTntExplode              = 21,
        SendCommandFeedback       = 22,
        MaxCommandChainLength     = 23,
        DoInsomnia                = 24,
        CommandBlocksEnabled      = 25,
        RandomTickSpeed           = 26,
        DoImmediateRespawn        = 27,
        ShowDeathMessages         = 28,
        FunctionCommandLimit      = 29,
        PlayerSpawnRadius         = 30,
        ShowTags                  = 31,
        FreezeDamage              = 32,
        RespawnBlocksExplode      = 33,
        ShowBorderEffect          = 34,
        ShowRecipeMessages        = 35,
        PlayerSleepingPercentage  = 36,
        ProjectilesCanBreakBlocks = 37,
        TntExplosionDropDecay     = 38,
        VanillaGameRuleCount      = 39,
        GlobalMute                = 39,
        AllowDestructiveObjects   = 40,
        AllowMobs                 = 41,
        CodeBuilder               = 42,
        EduCloudSave              = 43,
        EduGameRuleCount          = 44,
        GameRuleCount             = 44,
    };

    using GameRuleMap = ::std::vector<::GameRule>;

    using WorldPolicyMap = ::std::map<::HashedString, ::GameRule>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::GameRule>              mGameRules;
    ::std::map<::HashedString, ::GameRule> mWorldPolicies;
    ::Bedrock::PubSub::
        Publisher<void(::GameRules const&, ::GameRuleId const&), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0>
            mGameRuleChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~GameRules() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI GameRules();

    MCNAPI GameRules(::GameRules const& rhs);

    MCNAPI GameRules(::GameRules&& rhs);

#if defined(LL_PLAT_A)
    MCNAPI ::GameRule& _registerRule(::std::string const& name, ::GameRuleId rule);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void _registerRules();

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::unique_ptr<::GameRulesChangedPacket> _setGameRule(
        ::GameRule*                                          gameRule,
        ::std::variant<::cereal::NullType, bool, int, float> value,
        ::GameRule::Type                                     type,
        bool                                                 returnPacket,
        bool*                                                pValueValidated,
        bool*                                                pValueChanged,
        ::GameRule::ValidationError*                         errorOutput
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::unique_ptr<::GameRulesChangedPacket> createAllGameRulesPacket() const;

    MCNAPI void deserializeRules(::GameRulesChangedPacketData const& ruleData);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool getBool(::GameRuleId ruleType, bool defaultValue) const;

#if defined(LL_PLAT_A)
    MCNAPI float getFloat(::GameRuleId ruleType) const;

    MCNAPI int getInt(::GameRuleId ruleType) const;

    MCNAPI ::GameRule const* getRule(::GameRuleId rule) const;

    MCNAPI ::std::vector<::GameRule> const& getRules() const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI void getTagData(::CompoundTag const& tag, ::BaseGameVersion const& version);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool hasRule(::GameRuleId ruleType) const;

    MCNAPI ::GameRuleId nameToGameRuleIndex(::std::string const& name) const;
#endif

    MCNAPI ::GameRules& operator=(::GameRules const& rhs);

    MCNAPI ::GameRules& operator=(::GameRules&& rhs);

#if !defined(LL_PLAT_S)
    MCNAPI bool operator==(::GameRules const& rhs) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::PubSub::Subscription
    registerOnGameRuleChangeCallback(::std::function<void(::GameRules const&, ::GameRuleId const&)> callback);
#endif

    MCNAPI void setMarketplaceOverrides();

#if defined(LL_PLAT_A)
    MCNAPI ::std::unique_ptr<::GameRulesChangedPacket> setRule(
        ::GameRuleId                 rule,
        bool                         value,
        bool                         returnPacket,
        bool*                        pValueValidated,
        bool*                        pValueChanged,
        ::GameRule::ValidationError* errorOutput
    );

    MCNAPI ::std::unique_ptr<::GameRulesChangedPacket> setRule(
        ::GameRuleId                 rule,
        float                        value,
        bool                         returnPacket,
        bool*                        pValueValidated,
        bool*                        pValueChanged,
        ::GameRule::ValidationError* errorOutput
    );

    MCNAPI ::std::unique_ptr<::GameRulesChangedPacket> setRule(
        ::GameRuleId                 rule,
        int                          value,
        bool                         returnPacket,
        bool*                        pValueValidated,
        bool*                        pValueChanged,
        ::GameRule::ValidationError* errorOutput
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI void setTagData(::CompoundTag& tag) const;
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::string const& WORLD_POLICY_TAG_NAME();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::GameRules const& rhs);

    MCNAPI void* $constructor(::GameRules&& rhs);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
