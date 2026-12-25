#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/core/string/HashedString.h"
#if !defined(LL_PLAT_A)
#include "mc/molang/MolangVersion.h"
#endif
#include "mc/world/effect/EffectDuration.h"
#include "mc/world/item/HandSlot.h"
#include "mc/world/item/ItemUseMethod.h"
#include "mc/world/item/components/IFoodItemComponent.h"

// auto generated forward declare list
// clang-format off
class Actor;
#if !defined(LL_PLAT_A)
class CompoundTag;
#endif
class Item;
class ItemStack;
class Level;
class Player;
#if !defined(LL_PLAT_A)
namespace Json { class Value; }
#endif
struct ItemOnUseResult;
// clang-format on

class FoodItemComponentLegacy : public ::IFoodItemComponent {
public:
    // FoodItemComponentLegacy inner types declare
    // clang-format off
    struct Effect;
    // clang-format on

    // FoodItemComponentLegacy inner types define
    enum class OnUseAction : int {
        NONE                   = -1,
        CHORUS_TELEPORT        = 0,
        SUSPICIOUS_STEW_EFFECT = 1,
    };

    struct Effect {
    public:
        // member variables
        // NOLINTBEGIN
        int              id;
        ::std::string    name;
        ::std::string    descriptionId;
        ::EffectDuration duration;
        int              amplifier;
        float            chance;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI Effect(::FoodItemComponentLegacy::Effect const&);
#endif

        MCNAPI ~Effect();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Effect& operator=(Effect const&);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void* $constructor(::FoodItemComponentLegacy::Effect const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::Item&                                          mOwner;
    int                                              mNutrition;
    float                                            mSaturationModifier;
    ::std::string                                    mUsingConvertsTo;
    ::FoodItemComponentLegacy::OnUseAction           mOnUseAction;
    ::Vec3                                           mOnUseRange;
    ::HashedString                                   mCooldownCategory;
    int                                              mCooldownDuration;
    bool                                             mCanAlwaysEat;
    ::std::vector<::FoodItemComponentLegacy::Effect> mEffects;
    ::std::vector<uint>                              mRemoveEffects;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual int getNutrition() const /*override*/;

    virtual float getSaturationModifier() const /*override*/;

    virtual bool canAlwaysEat() const /*override*/;

    virtual ::Item const* eatItem(::ItemStack& instance, ::Actor& actor, ::Level& level) /*override*/;

    virtual void
    use(::ItemOnUseResult& result, ::ItemStack& instance, ::Player& player, ::HandSlot handSlot) /*override*/;

    virtual ::Item const* useTimeDepleted(
        ::ItemUseMethod& itemUseMethod,
        ::ItemStack const&,
        ::ItemStack& instance,
        ::Player&    player,
        ::Level&     level
    ) /*override*/;

    virtual ~FoodItemComponentLegacy() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void _applyEatEffects(::Actor& actor, ::Level& level);

    MCNAPI ::std::unique_ptr<::CompoundTag> buildNetworkTag() const;

    MCNAPI bool init(::Json::Value const& data, ::MolangVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _applyEatEffects(::ItemStack const&, ::Actor& actor, ::Level& level);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit FoodItemComponentLegacy(::Item&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FoodItemComponentLegacy& operator=(FoodItemComponentLegacy const&);
    FoodItemComponentLegacy();
    FoodItemComponentLegacy(FoodItemComponentLegacy const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::Json::Value initializeFromNetwork(::CompoundTag const& tag);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI int $getNutrition() const;

    MCNAPI float $getSaturationModifier() const;

    MCNAPI bool $canAlwaysEat() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Item const* $eatItem(::ItemStack& instance, ::Actor& actor, ::Level& level);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $use(::ItemOnUseResult& result, ::ItemStack& instance, ::Player& player, ::HandSlot handSlot);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Item const* $useTimeDepleted(
        ::ItemUseMethod& itemUseMethod,
        ::ItemStack const&,
        ::ItemStack& instance,
        ::Player&    player,
        ::Level&     level
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
