#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/inventory/network/ItemStackNetIdVariant.h"
#include "mc/world/item/HandSlot.h"
#include "mc/world/item/ItemStackBase.h"
#if defined(LL_PLAT_A)
#include "mc/world/item/ItemUseMethod.h"
#endif

// auto generated forward declare list
// clang-format off
class Actor;
class Block;
#if !defined(LL_PLAT_S)
class BlockPalette;
#endif
class BlockPos;
class CompoundTag;
class ILevel;
class InteractionResult;
class Item;
class ItemInstance;
#if defined(LL_PLAT_A)
class Level;
#endif
class LootItemStack;
#if defined(LL_PLAT_A)
class Mob;
#endif
#if !defined(LL_PLAT_S)
class NetworkItemStackDescriptor;
#endif
#if defined(LL_PLAT_A)
class Player;
#endif
class RecipeIngredient;
class Vec3;
#if !defined(LL_PLAT_S)
struct Brightness;
#endif
#if defined(LL_PLAT_A)
struct ItemStackLegacyRequestIdTag;
struct ItemStackNetIdTag;
struct ItemStackRequestIdTag;
#endif
struct ItemUsedOnEventContext;
#if defined(LL_PLAT_A)
template <typename T0, typename T1, T1 T2> class TypedClientNetId;
template <typename T0, typename T1, T1 T2> class TypedServerNetId;
#endif
// clang-format on

class ItemStack : public ::ItemStackBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ItemStackNetIdVariant mNetIdVariant;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void reinit(::Block const& block, int count) /*override*/;

    virtual void reinit(::Item const& item, int count, int auxValue) /*override*/;

#if !defined(LL_PLAT_A)
    virtual void reinit(::std::string_view name, int count, int auxValue) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void reinit(::std::string_view const name, int count, int auxValue) /*override*/;
#endif

    virtual void setNull(::std::optional<::std::string> reason) /*override*/;

    virtual ::std::string toString() const /*override*/;

    virtual ::std::string toDebugString() const /*override*/;

    virtual ~ItemStack() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    LL_PLATVAL_CA(MCAPI, MCNAPI) ItemStack();
#endif

#if defined(LL_PLAT_A)
    MCNAPI ItemStack(::Block const& block, int count, ::CompoundTag const* _userData);

    MCNAPI ItemStack(::Item const& item, int count, int auxValue, ::CompoundTag const* _userData);

    MCNAPI explicit ItemStack(::ItemInstance const& item);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) ItemStack(::ItemStack const& rhs);

#if defined(LL_PLAT_A)
    MCNAPI explicit ItemStack(::LootItemStack&& item);

    MCNAPI explicit ItemStack(::RecipeIngredient const& ingredient);

    MCNAPI ItemStack(::std::string_view name, int count, int auxValue, ::CompoundTag const* _userData);

    MCNAPI void _assignNetIdVariant(::ItemStack const& fromItem) const;

    MCNAPI bool canUseAsAttack() const;

    MCNAPI void clientInitLegacyRequestId(::ItemStackLegacyRequestId const& legacyClientRequestId);

    MCNAPI void clientInitNetId(::ItemStackNetId const& serverNetId);

    MCNAPI void clientInitRequestId(::ItemStackRequestId const& clientRequestId);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ItemStack clone() const;

#if !defined(LL_PLAT_S)
    MCNAPI float getDestroySpeed(::Block const& block) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ItemStackNetIdVariant const& getItemStackNetIdVariant() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::Brightness getLightEmission() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI int getMaxUseDuration() const;
#endif

    MCNAPI ::ItemStack getStrippedNetworkItem() const;

#if defined(LL_PLAT_A)
    MCNAPI bool hasItemStackNetId() const;

    MCNAPI bool inventoryTick(::Level& level, ::Actor& owner, int slot, bool selected);

    MCNAPI bool matchesAndNetIdVariantMatches(::ItemStack const& other) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool matchesNetIdVariant(::ItemStack const& other) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ItemStack& operator=(::ItemStack const& rhs);

#if defined(LL_PLAT_A)
    MCNAPI void playSoundIncrementally(::Mob& mob) const;

    MCNAPI void releaseUsing(::Player* player, int durationLeft);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool sameItemAndAuxAndBlockData(::ItemStack const& otherItemStack) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void serverInitNetId();

#if defined(LL_PLAT_A)
    MCNAPI ::ItemStackNetId const* tryGetItemStackNetId() const;

    MCNAPI ::ItemStackRequestId const* tryGetItemStackRequestId() const;

    MCNAPI ::ItemStack& use(::Player& player, ::HandSlot handSlot);

    MCNAPI ::ItemStack& useAsAttack(::Player& player, ::Vec3 const& aimDirection, ::HandSlot handSlot);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void useAsFuel();

    LL_PLATVAL_CA(MCAPI, MCNAPI)::InteractionResult useOn(
        ::Actor&                 entity,
        ::BlockPos const&        pos,
        uchar                    face,
        ::HandSlot               handSlot,
        ::Vec3 const&            clickPos,
        ::ItemUsedOnEventContext itemUsedOnEventContext
    );

#if defined(LL_PLAT_A)
    MCNAPI ::ItemUseMethod useTimeDepleted(::Level* level, ::Player* player);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ItemStack() = default;
#endif

#if !defined(LL_PLAT_A)
    ItemStack(::Block const& block, int count, ::CompoundTag const* _userData);

    ItemStack(::Item const& item, int count, int auxValue, ::CompoundTag const* _userData);

    explicit ItemStack(::ItemInstance const& item);
#endif

    ItemStack(::ItemStack&&) = default;

    explicit ItemStack(::ItemStackBase&&);

#if !defined(LL_PLAT_A)
    explicit ItemStack(::LootItemStack&& item);

    explicit ItemStack(::RecipeIngredient const& ingredient);

    ItemStack(::std::string_view name, int count, int auxValue, ::CompoundTag const* _userData);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static ::ItemStack fromDescriptor(
        ::NetworkItemStackDescriptor const& descriptor,
        ::BlockPalette&                     blockPalette,
        bool                                isClientSide
    );
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::ItemStack fromTag(::CompoundTag const& tag);

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::ItemStack fromTag(::CompoundTag const& tag, ::ILevel& level);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::ItemStack const& EMPTY_ITEM();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Block const& block, int count, ::CompoundTag const* _userData);

    MCNAPI void* $constructor(::Item const& item, int count, int auxValue, ::CompoundTag const* _userData);

    MCNAPI void* $constructor(::ItemInstance const& item);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::ItemStack const& rhs);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LootItemStack&& item);

    MCNAPI void* $constructor(::RecipeIngredient const& ingredient);

    MCNAPI void* $constructor(::std::string_view name, int count, int auxValue, ::CompoundTag const* _userData);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $reinit(::Block const& block, int count);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $reinit(::Item const& item, int count, int auxValue);

#if !defined(LL_PLAT_A)
    MCAPI void $reinit(::std::string_view name, int count, int auxValue);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $reinit(::std::string_view const name, int count, int auxValue);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $setNull(::std::optional<::std::string> reason);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string $toString() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string $toDebugString() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
