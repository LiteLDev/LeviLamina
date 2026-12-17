#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/ContainerID.h"
#include "mc/world/gamemode/entity_attack/ValidationMode.h"
#include "mc/world/item/HandSlot.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockPos;
class Container;
class Experiments;
class InteractionResult;
class InventoryAction;
class ItemStack;
class NetworkItemStackDescriptor;
class Vec3;
namespace brstd { template <typename T0, typename T1> class function_ref; }
namespace brstd { template <typename T0> class copyable_function; }
struct DepenetrationComponent;
struct PlayerInventorySlotData;
// clang-format on

class IItemUseTransactionSubject {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~IItemUseTransactionSubject() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~IItemUseTransactionSubject();
#endif

    virtual bool isAlive() const = 0;

    virtual ::ItemStack unwrapItem(::NetworkItemStackDescriptor const& item) const = 0;

    virtual ::Block const& unwrapBlock(uint const& block) const = 0;

    virtual ::ItemStack const& getItemInHandSlot(::HandSlot slot) const = 0;

    virtual void setItemInHandSlot(::HandSlot slot, ::ItemStack const& item) = 0;

    virtual ::PlayerInventorySlotData getSelectedSlot() const = 0;

    virtual void setSelectedSlot(int slot, ::ContainerID containerId) = 0;

    virtual float getMaxPickRange() const = 0;

    virtual ::Vec3 getPosition() const = 0;

    virtual void setPosition(::Vec3 const& position) = 0;

    virtual void createTransactionContext(
        ::HandSlot                                                                                  handSlot,
        ::brstd::copyable_function<void(::Container&, int, ::ItemStack const&, ::ItemStack const&)> callback,
        ::brstd::function_ref<void()>                                                               execute
    ) = 0;

    virtual void addExpectedAction(::InventoryAction const& action) = 0;

    virtual bool baseUseItem(::ItemStack& item, ::HandSlot handSlot) = 0;

    virtual bool baseUseItemAsAttack(::ItemStack& item, ::Vec3 const& aimDirection, ::HandSlot handSlot) = 0;

    virtual ::InteractionResult useItemOn(
        ::ItemStack&      item,
        ::BlockPos const& at,
        uchar             face,
        ::Vec3 const&     hit,
        ::HandSlot        handSlot,
        ::Block const*    targetBlock,
        bool              isFirstEvent
    ) = 0;

    virtual void resendBlocksAroundArea(::BlockPos const& pos, uchar facing) const = 0;

    virtual void resendPlayerState() const = 0;

    virtual void sendPlayerInventory() const = 0;

    virtual bool isSneaking() const = 0;

    virtual ::Block const& getBlock(::BlockPos const& pos) const = 0;

    virtual ::Block const& getExtraBlock(::BlockPos const& pos) const = 0;

    virtual bool isLastBuildBlockInteractive() const = 0;

    virtual void sendBlockInteractedWith(::BlockPos const& pos) = 0;

    virtual ::DepenetrationComponent& getDepenetrationComponent() = 0;

    virtual ::Experiments const& getExperiments() const = 0;

    virtual ::EntityAttack::ValidationMode getEntityAttackRequestCompatibilityMode() const = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
