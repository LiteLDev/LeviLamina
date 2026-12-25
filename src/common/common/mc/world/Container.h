#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/safety/RedactableString.h"
#include "mc/world/ContainerIterator.h"
#include "mc/world/ContainerOwner.h"
#include "mc/util/BidirectionalUnorderedMap.h"

// auto generated inclusion list
#include "mc/deps/core/utility/pub_sub/Publisher.h"
#include "mc/deps/shared_types/legacy/ContainerType.h"
#include "mc/platform/brstd/copyable_function.h"
#include "mc/platform/brstd/function_ref.h"
#include "mc/safety/RedactableString.h"
#include "mc/world/ContainerCloseListener.h"
#include "mc/world/ContainerContentChangeListener.h"
#include "mc/world/ContainerOwner.h"
#include "mc/world/ContainerSizeChangeListener.h"
#include "mc/world/TypedRuntimeId.h"

// auto generated forward declare list
// clang-format off
class Actor;
class BlockSource;
class CompoundTag;
class DynamicContainerTracker;
class ItemDescriptor;
class ItemStack;
class Random;
class Vec3;
namespace Bedrock::PubSub { template <typename T0> class Connector; }
namespace Bedrock::PubSub::ThreadModel { struct SingleThreaded; }
struct ContainerRuntimeIdTag;
template <typename T0, typename T1> class BidirectionalUnorderedMap;
// clang-format on

class Container {
public:
    // Container inner types declare
    // clang-format off
    struct PublisherWrapper;
    // clang-format on

    // Container inner types define
    using ItemStackNetIdChangedCallback = ::std::function<void(int, ::ItemStack const&)>;

    struct PublisherWrapper {
    public:
        // member variables
        // NOLINTBEGIN
        ::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0> mPublisher;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        PublisherWrapper() = default;

        PublisherWrapper(::Container::PublisherWrapper const&) = default;

        ::Container::PublisherWrapper& operator=(::Container::PublisherWrapper const&) = default;
        // NOLINTEND
    };

public:
    [[nodiscard]] std::string const& getTypeName() const { return containerTypeMap().at(mContainerType); }

    LLNDAPI optional_ref<ItemStack> getItemNonConst(int index);

    [[nodiscard]] ItemStack& operator[](int index) { return this->getItemNonConst(index); }

    [[nodiscard]] ItemStack const& operator[](int index) const { return this->getItem(index); }

    using TransactionContext =
        ::brstd::copyable_function<void(::Container&, int, ::ItemStack const&, ::ItemStack const&)>;

public:
    using Iterator      = ContainerIterator<Container>;
    using ConstIterator = ContainerIterator<Container const>;

    using ReverseIterator      = std::reverse_iterator<Iterator>;
    using ConstReverseIterator = std::reverse_iterator<ConstIterator>;

    [[nodiscard]] constexpr Iterator      begin() noexcept { return {this, 0}; }
    [[nodiscard]] constexpr ConstIterator cbegin() const noexcept { return {this, 0}; }
    [[nodiscard]] constexpr Iterator      end() noexcept { return {this, getContainerSize()}; }
    [[nodiscard]] constexpr ConstIterator cend() const noexcept { return {this, getContainerSize()}; }

    [[nodiscard]] constexpr ReverseIterator      rbegin() noexcept { return ReverseIterator{end()}; }
    [[nodiscard]] constexpr ConstReverseIterator crbegin() const noexcept { return ConstReverseIterator{cend()}; }
    [[nodiscard]] constexpr ReverseIterator      rend() noexcept { return ReverseIterator{begin()}; }
    [[nodiscard]] constexpr ConstReverseIterator crend() const noexcept { return ConstReverseIterator{cbegin()}; }

public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::Legacy::ContainerType                    mContainerType;
    ::SharedTypes::Legacy::ContainerType                    mGameplayContainerType;
    ::std::unordered_set<::ContainerContentChangeListener*> mContentChangeListeners;
    ::std::unordered_set<::ContainerSizeChangeListener*>    mSizeChangeListeners;
    ::std::unordered_set<::ContainerCloseListener*>         mCloseListeners;
    ::Container::PublisherWrapper                           mRemovedPublisher;
    ::std::deque<TransactionContext>                        mTransactionContextStack;
    ::Bedrock::Safety::RedactableString                     mName;
    bool                                                    mCustomName;
    ::ContainerOwner                                        mContainerOwner;
    ::ContainerRuntimeId                                    mContainerRuntimeId;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Container();

    virtual void init();

    virtual void serverInitItemStackIds(
        int                                            containerSlot,
        int                                            count,
        ::std::function<void(int, ::ItemStack const&)> onNetIdChanged
    ) = 0;

    virtual void addContentChangeListener(::ContainerContentChangeListener* listener);

    virtual void removeContentChangeListener(::ContainerContentChangeListener* listener);

    virtual ::Bedrock::PubSub::Connector<void()>* getContainerRemovedConnector();

    virtual bool hasRemovedSubscribers() const;

    virtual ::ItemStack const& getItem(int slot) const = 0;

    virtual bool hasRoomForItem(::ItemStack const& item) const;

    virtual bool addItem(::ItemStack& item);

    virtual bool addItemWithForceBalance(::ItemStack& item);

    virtual bool addItemToFirstEmptySlot(::ItemStack const& item);

    virtual void setItem(int slot, ::ItemStack const& item) = 0;

    virtual void setItemWithForceBalance(int slot, ::ItemStack const& item, bool forceBalanced);

    virtual void removeItem(int slot, int count);

    virtual void removeAllItems();

    virtual void removeAllItemsWithForceBalance();

    virtual void containerRemoved();

    virtual void dropSlotContent(::BlockSource& region, ::Vec3 const& pos, bool randomizeDrop, int slot);

    virtual void dropContents(::BlockSource& region, ::Vec3 const& pos, bool randomizeDrop);

    virtual int getContainerSize() const = 0;

    virtual int getMaxStackSize() const = 0;

    virtual void startOpen(::Actor& actor) = 0;

    virtual void stopOpen(::Actor& actor);

    virtual ::std::vector<::ItemStack> getSlotCopies() const;

    virtual ::std::vector<::ItemStack const*> const getSlots() const;

    virtual int getEmptySlotsCount() const;

    virtual int getItemCount(::ItemStack const& compare) const;

    virtual int firstEmptySlot() const;

    virtual int firstItem() const;

    virtual int findFirstSlotForItem(::ItemStack const& item) const;

    virtual int reverseFindFirstSlotForItem(::ItemStack const& item) const;

    virtual bool canPushInItem(int slot, int face, ::ItemStack const& item) const;

    virtual bool canPullOutItem(int slot, int face, ::ItemStack const& item) const;

    virtual void setContainerChanged(int slot);

    virtual void setContainerMoved();

    virtual void setCustomName(::Bedrock::Safety::RedactableString const& name);

    virtual bool hasCustomName() const;

    virtual void readAdditionalSaveData(::CompoundTag const& tag);

    virtual void addAdditionalSaveData(::CompoundTag& tag);

    virtual void initializeContainerContents(::BlockSource& region);

    virtual bool isEmpty() const;

    virtual bool isSlotDisabled(int slot) const;

    virtual void receiveContainerLifetimes(::DynamicContainerTracker const& tracker);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Container(::Container const&);

    LL_PLATVAL_CA(MCAPI, MCNAPI) explicit Container(::SharedTypes::Legacy::ContainerType type);

#if !defined(LL_PLAT_S)
    MCNAPI Container(
        ::SharedTypes::Legacy::ContainerType       type,
        ::Bedrock::Safety::RedactableString const& name,
        bool                                       customName
    );
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) Container(::SharedTypes::Legacy::ContainerType type, ::std::string const& name, bool customName);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void _dropSlotContent(::BlockSource& region, ::Random& random, ::Vec3 const& pos, bool randomizeDrop, int slot);

#if defined(LL_PLAT_A)
    MCNAPI int _getEmptySlotsCount(int start, int end) const;

    MCNAPI void _initRuntimeId(::ContainerRuntimeId const& containerIdToCopy);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void _serverInitId(int slot, ::ItemStack& item, ::std::function<void(int, ::ItemStack const&)> onNetIdChanged);

#if defined(LL_PLAT_A)
    MCNAPI void addCloseListener(::ContainerCloseListener* listener);
#endif

    MCNAPI void createTransactionContext(
        ::brstd::copyable_function<void(::Container&, int, ::ItemStack const&, ::ItemStack const&)> callback,
        ::brstd::function_ref<void()>                                                               execute
    );

#if defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::Legacy::ContainerType getContainerType() const;

    MCNAPI ::SharedTypes::Legacy::ContainerType getGameplayContainerType() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) int getItemCount(::ItemDescriptor const& descriptor) const;

#if defined(LL_PLAT_A)
    MCNAPI int getItemCount(::std::function<bool(::ItemStack const&)> const comparator) const;

    MCNAPI ::Bedrock::Safety::RedactableString const& getName() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) int getRedstoneSignalFromContainer(::BlockSource& region);

#if defined(LL_PLAT_A)
    MCNAPI ::ContainerRuntimeId const& getRuntimeId() const;

    MCNAPI void initRuntimeId();
#endif

    MCNAPI ::Container& operator=(::Container const&);

#if defined(LL_PLAT_A)
    MCNAPI void removeCloseListener(::ContainerCloseListener* listener);
#endif

    MCNAPI void serverInitItemStackIdsAll(::std::function<void(int, ::ItemStack const&)> onNetIdChanged);

#if defined(LL_PLAT_A)
    MCNAPI void setGameplayContainerType(::SharedTypes::Legacy::ContainerType type);

    MCNAPI void triggerTransactionChange(int slot, ::ItemStack const& oldItem, ::ItemStack const& newItem);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    Container(
        ::SharedTypes::Legacy::ContainerType       type,
        ::Bedrock::Safety::RedactableString const& name,
        bool                                       customName
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Container();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::SharedTypes::Legacy::ContainerType getContainerTypeId(::std::string const& name);

#if defined(LL_PLAT_A)
    MCNAPI static ::std::string const& getContainerTypeName(::SharedTypes::Legacy::ContainerType type);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static ::BidirectionalUnorderedMap<::SharedTypes::Legacy::ContainerType, ::std::string> const& containerTypeMap();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Container const&);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::SharedTypes::Legacy::ContainerType type);

#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(
        ::SharedTypes::Legacy::ContainerType       type,
        ::Bedrock::Safety::RedactableString const& name,
        bool                                       customName
    );
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void* $constructor(::SharedTypes::Legacy::ContainerType type, ::std::string const& name, bool customName);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $init();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $addContentChangeListener(::ContainerContentChangeListener* listener);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $removeContentChangeListener(::ContainerContentChangeListener* listener);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::Bedrock::PubSub::Connector<void()>* $getContainerRemovedConnector();

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $hasRemovedSubscribers() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $hasRoomForItem(::ItemStack const& item) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $addItem(::ItemStack& item);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $addItemWithForceBalance(::ItemStack& item);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $addItemToFirstEmptySlot(::ItemStack const& item);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $setItemWithForceBalance(int slot, ::ItemStack const& item, bool forceBalanced);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $removeItem(int slot, int count);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $removeAllItems();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $removeAllItemsWithForceBalance();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $containerRemoved();

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $dropSlotContent(::BlockSource& region, ::Vec3 const& pos, bool randomizeDrop, int slot);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $dropContents(::BlockSource& region, ::Vec3 const& pos, bool randomizeDrop);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $stopOpen(::Actor& actor);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::vector<::ItemStack> $getSlotCopies() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::vector<::ItemStack const*> const $getSlots() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) int $getEmptySlotsCount() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) int $getItemCount(::ItemStack const& compare) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) int $firstEmptySlot() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) int $firstItem() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) int $findFirstSlotForItem(::ItemStack const& item) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) int $reverseFindFirstSlotForItem(::ItemStack const& item) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $canPushInItem(int slot, int face, ::ItemStack const& item) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $canPullOutItem(int slot, int face, ::ItemStack const& item) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $setContainerChanged(int slot);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $setContainerMoved();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $setCustomName(::Bedrock::Safety::RedactableString const& name);

    LL_PLATVAL_CA(LL_PLATVAL_SC(MCAPI, MCFOLD), MCNAPI) bool $hasCustomName() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $readAdditionalSaveData(::CompoundTag const& tag);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $addAdditionalSaveData(::CompoundTag& tag);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $initializeContainerContents(::BlockSource& region);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isEmpty() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isSlotDisabled(int slot) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $receiveContainerLifetimes(::DynamicContainerTracker const& tracker);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
