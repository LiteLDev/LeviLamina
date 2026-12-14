#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class LootTableContext;
class Random;
#if !defined(LL_PLAT_A)
namespace Json { class Value; }
#endif
// clang-format on

class LootItemCondition {
public:
    // LootItemCondition inner types define
    enum class ConditionType : int {
        KilledByPlayer                 = 0,
        KilledByPlayerOrPets           = 1,
        KilledByActor                  = 2,
        ActorKilled                    = 3,
        RandomChance                   = 4,
        RandomDifficultyChance         = 5,
        RandomChanceWithLooting        = 6,
        RandomRegionalDifficultyChance = 7,
        HasMarkVariant                 = 8,
        HasVariant                     = 9,
        MatchTool                      = 10,
        DamagedByActor                 = 11,
        PassengerOfActor               = 12,
        IsBaby                         = 13,
        ActorFilter                    = 14,
        HasPropertyCondition           = 15,
        BoolPropertyValueCondition     = 16,
        IntPropertyValueCondition      = 17,
        FloatPropertyValueCondition    = 18,
        EnumPropertyValueCondition     = 19,
        CurrentBiomeHasTag             = 20,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk7dec2c;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~LootItemCondition() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~LootItemCondition();
#endif

    virtual ::LootItemCondition::ConditionType getConditionType() const = 0;

    virtual bool _applies(::Random& random, ::LootTableContext& context) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    LootItemCondition() = default;
#endif

#if defined(LL_PLAT_A)
    LootItemCondition();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LootItemCondition& operator=(LootItemCondition const&);
    LootItemCondition(LootItemCondition const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::unique_ptr<::LootItemCondition> deserialize(::Json::Value const& object, bool);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
