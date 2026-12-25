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
        INVALID_GAME_RULE            = -1,
        COMMAND_BLOCK_OUTPUT         = 0,
        DO_DAYLIGHT_CYCLE            = 1,
        DO_ENTITY_DROPS              = 2,
        DO_FIRE_TICK                 = 3,
        RECIPES_UNLOCK               = 4,
        DO_LIMITED_CRAFTING          = 5,
        DO_MOB_LOOT                  = 6,
        DO_MOB_SPAWNING              = 7,
        DO_TILE_DROPS                = 8,
        DO_WEATHER_CYCLE             = 9,
        DROWNING_DAMAGE              = 10,
        FALL_DAMAGE                  = 11,
        FIRE_DAMAGE                  = 12,
        KEEP_INVENTORY               = 13,
        MOB_GRIEFING                 = 14,
        PVP                          = 15,
        SHOW_COORDINATES             = 16,
        PLAYER_WAYPOINTS             = 17,
        LOCATOR_BAR_DEPRECATED       = 18,
        SHOW_DAYS_PLAYED             = 19,
        DO_NATURAL_REGENERATION      = 20,
        DO_TNT_EXPLODE               = 21,
        SEND_COMMAND_FEEDBACK        = 22,
        MAX_COMMAND_CHAIN_LENGTH     = 23,
        DO_INSOMNIA                  = 24,
        COMMAND_BLOCKS_ENABLED       = 25,
        RANDOM_TICK_SPEED            = 26,
        DO_IMMEDIATE_RESPAWN         = 27,
        SHOW_DEATH_MESSAGES          = 28,
        FUNCTION_COMMAND_LIMIT       = 29,
        PLAYER_SPAWN_RADIUS          = 30,
        SHOW_TAGS                    = 31,
        FREEZE_DAMAGE                = 32,
        RESPAWN_BLOCKS_EXPLODE       = 33,
        SHOW_BORDER_EFFECT           = 34,
        SHOW_RECIPE_MESSAGES         = 35,
        PLAYER_SLEEPING_PERCENTAGE   = 36,
        PROJECTILES_CAN_BREAK_BLOCKS = 37,
        TNT_EXPLOSION_DROP_DECAY     = 38,
        VANILLA_GAME_RULE_COUNT      = 39,
        GLOBAL_MUTE                  = 39,
        ALLOW_DESTRUCTIVE_OBJECTS    = 40,
        ALLOW_MOBS                   = 41,
        CODE_BUILDER                 = 42,
        EDU_CLOUD_SAVE               = 43,
        EDU_GAME_RULE_COUNT          = 44,
        GAME_RULE_COUNT              = 44,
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
