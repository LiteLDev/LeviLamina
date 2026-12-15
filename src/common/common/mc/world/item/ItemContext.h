#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/WeakEntityRef.h"
#include "mc/deps/shared_types/legacy/EquipmentSlot.h"
#include "mc/world/item/ItemContextType.h"
#include "mc/world/item/ItemLockMode.h"
#include "mc/world/item/ItemStack.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class BlockSource;
class Container;
class ItemStackBase;
class Mob;
class Vec3;
struct ItemTag;
// clang-format on

class ItemContext {
public:
    // member variables
    // NOLINTBEGIN
    ::ItemContextType                    mItemContextType;
    ::Container*                         mContainer;
    int                                  mSlot;
    ::SharedTypes::Legacy::EquipmentSlot mEquipmentSlot;
    ::BlockSource*                       mBlockSource;
    ::BlockPos                           mBlockPos;
    ::WeakEntityRef                      mEntityRef;
    ::std::optional<::ItemStack>         mItemStackContainer;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) ItemContext(::BlockSource& region, ::BlockPos const& containerPos, int slot);

    MCNAPI ItemContext(::ItemStack const& item, int slot);

#if defined(LL_PLAT_A)
    MCNAPI ItemContext(::WeakEntityRef const& entityRef, ::SharedTypes::Legacy::EquipmentSlot equipmentSlot);

    MCNAPI ItemContext(::WeakEntityRef const& entityRef, int slot);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~ItemContext();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void _setItem(::ItemStack const& item);

    MCNAPI ::Container* _tryGetContainerFromEntity() const;

    MCNAPI ::Container* _tryGetContainerFromItem() const;

    MCNAPI bool clearAllDynamicProperties(::std::string const& collection);

    MCNAPI ::std::optional<int> getAmount() const;

    MCNAPI ::std::optional<::std::vector<::std::string>> getCanDestroy() const;

    MCNAPI ::std::optional<::std::vector<::std::string>> getCanPlaceOn() const;

#if defined(LL_PLAT_A)
    MCNAPI ::Container const* getContainer() const;
#endif

    MCNAPI ::std::optional<::std::variant<double, float, bool, ::std::string, ::Vec3>>
    getDynamicProperty(::std::string const& collection, ::std::string const& key) const;

    MCNAPI ::std::optional<::std::vector<::std::string>> getDynamicPropertyIds(::std::string const& collection) const;

    MCNAPI ::std::optional<uint64> getDynamicPropertyTotalByteCount(::std::string const& collection) const;

    MCNAPI ::std::optional<::std::string> getId() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::optional<::ItemStack> getItem() const;

    MCNAPI ::std::optional<bool> getKeepOnDeath() const;

    MCNAPI ::std::optional<::ItemLockMode> getLockMode() const;

    MCNAPI ::std::optional<::std::vector<::std::string>> getLore() const;

    MCNAPI ::std::optional<int> getMaxAmount() const;

    MCNAPI ::std::optional<::std::string> getNameTag() const;

#if defined(LL_PLAT_A)
    MCNAPI int getSlot() const;
#endif

    MCNAPI ::std::optional<::std::vector<::ItemTag>> getTags() const;

    MCNAPI ::std::optional<bool> hasItem() const;

    MCNAPI ::std::optional<bool> hasTag(::ItemTag const& tag) const;

    MCNAPI ::std::optional<bool> isStackable() const;

    MCNAPI ::std::optional<bool> isStackableWith(::ItemStackBase const& other) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isValid() const;

#if !defined(LL_PLAT_A)
    MCNAPI ::ItemContext& operator=(::ItemContext const&);
#endif

    MCNAPI bool setAmount(int amount);

    MCNAPI ::std::optional<bool> setCanDestroy(::std::vector<::std::string> const& blockIdentifiers);

    MCNAPI ::std::optional<bool> setCanPlaceOn(::std::vector<::std::string> const& blockIdentifiers);

    MCNAPI bool setDynamicProperty(
        ::std::string const&                                                               collection,
        ::std::string const&                                                               key,
        ::std::optional<::std::variant<double, float, bool, ::std::string, ::Vec3>> const& optionalValue
    );

#if defined(LL_PLAT_A)
    MCNAPI bool setItem(::ItemStack const& stack);
#endif

    MCNAPI bool setKeepOnDeath(bool value);

    MCNAPI bool setLockMode(::ItemLockMode lockMode);

    MCNAPI bool setLore(::std::optional<::std::vector<::std::string>> const& loreList);

    MCNAPI bool setNameTag(::std::optional<::std::string> nameTag);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ItemContext(::WeakEntityRef const&, ::ItemContextType, int);

#if !defined(LL_PLAT_A)
    ItemContext(::WeakEntityRef const& entityRef, ::SharedTypes::Legacy::EquipmentSlot equipmentSlot);

    ItemContext(::WeakEntityRef const& entityRef, int slot);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ItemContext();
    ItemContext(ItemContext const&);
#endif

#if defined(LL_PLAT_A)
    ItemContext();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::ItemContext createPlayerEnderInventoryContext(::WeakEntityRef const& entityRef, int slot);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static bool setEquipment(::ItemStack const& item, ::SharedTypes::Legacy::EquipmentSlot equipmentSlot, ::Mob& mob);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::BlockSource& region, ::BlockPos const& containerPos, int slot);

    MCNAPI void* $constructor(::ItemStack const& item, int slot);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::WeakEntityRef const& entityRef, ::SharedTypes::Legacy::EquipmentSlot equipmentSlot);

    MCNAPI void* $constructor(::WeakEntityRef const& entityRef, int slot);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
