#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/ContainerType.h"
#include "mc/world/ContainerCloseListener.h"
#include "mc/world/ContainerContentChangeListener.h"
#include "mc/world/inventory/FillingContainer.h"

// auto generated forward declare list
// clang-format off
class Actor;
class BlockSource;
class CompoundTag;
class DataLoadHelper;
#if defined(LL_PLAT_A)
class ItemActor;
#endif
class ItemStack;
class Level;
class Player;
class Vec3;
struct ContainerDescription;
struct DimensionType;
// clang-format on

class ContainerComponent : public ::ContainerContentChangeListener, public ::ContainerCloseListener {
public:
    // member variables
    // NOLINTBEGIN
    ::FillingContainer mContainer;
    ::Actor*           mListenerShim;
    bool               mCanBeSiphonedFrom;
    bool               mPrivate;
    bool               mRestrictToOwner;
    ::std::string      mLootTable;
    int                mLootTableSeed;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void containerContentChanged(int iSlot) /*override*/;

    virtual void containerClosed(::Actor& actor) /*override*/;

    virtual ~ContainerComponent() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ContainerComponent();
#endif

    MCNAPI ContainerComponent(::ContainerComponent&& other);

#if defined(LL_PLAT_A)
    MCNAPI ::FillingContainer* _getRawContainerPtr();
#endif

    MCNAPI bool _tryMoveInItem(::ItemStack& item, int slot, int face, int itemCount);

    MCNAPI void addAdditionalSaveData(::CompoundTag& tag) const;

#if defined(LL_PLAT_A)
    MCNAPI bool addItem(::ItemActor& entity);

    MCNAPI bool addItem(::ItemStack& item);
#endif

    MCNAPI bool addItem(::ItemStack& item, int face, int itemCount);

#if defined(LL_PLAT_A)
    MCNAPI bool canBeSiphonedFrom() const;
#endif

    MCNAPI bool canOpenContainer(::Actor const& containerActor, ::Player& player) const;

    MCNAPI int countItemsOfType(::ItemStack const& item) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void dropContents(::BlockSource& region, ::Vec3 const& pos, bool randomizeDrop);

    MCNAPI void dropSlotContent(::BlockSource& region, ::Vec3 const& pos, bool randomizeDrop, int slot);

#if defined(LL_PLAT_A)
    MCNAPI int findFirstSlotForItem(::ItemStack const& item) const;

    MCNAPI int getContainerSize() const;
#endif

    MCNAPI int getEmptySlotsCount() const;

#if defined(LL_PLAT_A)
    MCNAPI ::ItemStack const& getItem(int slot) const;

    MCNAPI ::std::vector<::ItemStack const*> const getSlots() const;

    MCNAPI bool hasRoomForItem(::ItemActor const& entity) const;

    MCNAPI bool hasRoomForItem(::ItemStack const& item) const;

    MCNAPI void initFromDefinition(::Actor& actor);
#endif

    MCNAPI void initFromDefinition(::Actor& actor, ::ContainerDescription const& desc);

    MCNAPI bool isEmpty() const;

#if defined(LL_PLAT_A)
    MCNAPI bool isPrivate() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool openContainer(::Actor& containerActor, ::Player& player);

    MCNAPI ::ContainerComponent& operator=(::ContainerComponent&& other);

    MCNAPI void readAdditionalSaveData(::Actor&, ::CompoundTag const& tag, ::DataLoadHelper&);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void rebuildContainer(
        ::Actor&                             owner,
        ::SharedTypes::Legacy::ContainerType type,
        int                                  size,
        bool                                 canBesiphonedFrom,
        int,
        bool isPrivate
    );

#if defined(LL_PLAT_A)
    MCNAPI void removeItem(int slot, int count);
#endif

    MCNAPI void removeItemsOfType(::ItemStack const& item, int count);

    MCNAPI void
    serverInitItemStackIds(int containerSlot, int count, ::std::function<void(int, ::ItemStack const&)> onNetIdChanged);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setCustomName(::std::string const& name);

#if defined(LL_PLAT_A)
    MCNAPI bool setItem(int slot, ::ItemStack const& item);
#endif

    MCNAPI void setLootTable(::std::string const& lootTable, int lootTableSeed);

    MCNAPI void unpackLootTable(::Level& level, ::DimensionType dimensionId, ::Actor& owner);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ContainerComponent() = default;
#endif

    ContainerComponent(::ContainerComponent const&) = default;

    ::ContainerComponent& operator=(::ContainerComponent const&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::ContainerComponent&& other);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $containerContentChanged(int iSlot);

    MCNAPI void $containerClosed(::Actor& actor);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftableForContainerCloseListener();

#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForContainerContentChangeListener();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
