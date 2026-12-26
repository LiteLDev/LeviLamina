#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/world/level/storage/loot/predicates/LootItemCondition.h"

// auto generated inclusion list
#include "mc/deps/core/sem_ver/SemVersion.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class HashedString;
#endif
class ItemStackBase;
class LootItemCondition;
class LootTableContext;
class Random;
namespace Json { class Value; }
struct Trade;
// clang-format on

class LootItemFunction {
public:
    // LootItemFunction inner types declare
    // clang-format off
    struct ApplyArguments;
    // clang-format on

    // LootItemFunction inner types define
    enum class FunctionType : int {
        SetItemCount             = 0,
        SetItemData              = 1,
        SetItemDamage            = 2,
        LootingEnchant           = 3,
        EnchantWithLevels        = 4,
        EnchantBookForTrading    = 5,
        EnchantRandomly          = 6,
        SmeltItem                = 7,
        SetDataFromColorIndex    = 8,
        EnchantRandomEquipment   = 9,
        RandomAuxValue           = 10,
        RandomBlockState         = 11,
        RandomDye                = 12,
        ExplorationMap           = 13,
        SetBannerDetails         = 14,
        ExplosionDecay           = 15,
        SetItemName              = 16,
        SetItemLore              = 17,
        SpecificEnchant          = 18,
        FillContainer            = 19,
        SetSpawnEgg              = 20,
        SetBookContents          = 21,
        SetStewEffect            = 22,
        SetOminousBottle         = 23,
        SetArmorTrim             = 24,
        SetPotion                = 25,
        CarryOverBlockEntityData = 26,
        Count                    = 27,
    };

    struct ApplyArguments {
    public:
        // member variables
        // NOLINTBEGIN
        ::ItemStackBase&    mItem;
        ::Random&           mRandom;
        ::LootTableContext& mContext;
        ::Trade const*      mTrade;
        ::SemVersion        mVersion;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        ApplyArguments& operator=(ApplyArguments const&);
        ApplyArguments();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::unique_ptr<::LootItemCondition>> mPredicates;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~LootItemFunction();

    virtual ::LootItemFunction::FunctionType getFunctionType() const = 0;

    virtual void applyPreVersion(::ItemStackBase& item, ::Random& random, ::LootTableContext& context) = 0;

#if defined(LL_PLAT_A)
    virtual void apply26U6(::ItemStackBase& item, ::Random& random, ::LootTableContext& context);
#endif

    virtual int applyPreVersion(::ItemStackBase& item, ::Random& random, ::LootTableContext& context, ::Trade const&);

#if !defined(LL_PLAT_A)
    virtual void apply26U6(::ItemStackBase& item, ::Random& random, ::LootTableContext& context);
#endif

    virtual int apply26U6(::ItemStackBase& item, ::Random& random, ::LootTableContext& context, ::Trade const& trade);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI int apply(::LootItemFunction::ApplyArguments arguments);

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::std::unique_ptr<::LootItemCondition>> const& getConditions() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit LootItemFunction(::std::vector<::std::unique_ptr<::LootItemCondition>>&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LootItemFunction();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::unique_ptr<::LootItemFunction>
    deserialize(::Json::Value object, bool usingUpcomingCreatorFeaturesExperiment);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::unordered_map<
        ::HashedString,
        ::std::function<::std::unique_ptr<
            ::LootItemFunction>(::Json::Value&, ::std::vector<::std::unique_ptr<::LootItemCondition>>&)>> const&
    mLootingExperimentalFunctions();

    MCAPI static ::std::unordered_map<
        ::HashedString,
        ::std::function<::std::unique_ptr<
            ::LootItemFunction>(::Json::Value&, ::std::vector<::std::unique_ptr<::LootItemCondition>>&)>> const&
    mLootingFunctions();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $apply26U6(::ItemStackBase& item, ::Random& random, ::LootTableContext& context);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    int $applyPreVersion(::ItemStackBase& item, ::Random& random, ::LootTableContext& context, ::Trade const&);

#if !defined(LL_PLAT_A)
    MCAPI void $apply26U6(::ItemStackBase& item, ::Random& random, ::LootTableContext& context);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    int $apply26U6(::ItemStackBase& item, ::Random& random, ::LootTableContext& context, ::Trade const& trade);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
