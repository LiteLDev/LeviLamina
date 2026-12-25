#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/pub_sub/Publisher.h"
#include "mc/world/ContainerID.h"
#include "mc/world/containers/managers/models/ContainerManagerModel.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class ContainerScreenContext;
class ItemInstance;
class ItemStack;
class PacketSender;
class Player;
namespace Bedrock::PubSub::ThreadModel { struct MultiThreaded; }
struct RecipeNetIdTag;
template <typename T0, typename T1, T1 T2> class TypedServerNetId;
// clang-format on

class StonecutterContainerManagerModel : public ::ContainerManagerModel {
public:
    // StonecutterContainerManagerModel inner types define
    using SelectedStoneIndexPublisher =
        ::Bedrock::PubSub::Publisher<void(int), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0>;

public:
    // member variables
    // NOLINTBEGIN
    ::BlockPos                       mBlockPos;
    ::gsl::not_null<::PacketSender*> mPacketSender;
    int                              mSelectedStoneIndex;
    ::Bedrock::PubSub::Publisher<void(int), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0>
        mOnSelectedStoneIndexChangedPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~StonecutterContainerManagerModel() /*override*/;

    virtual ::std::vector<::ItemStack> getItemCopies() const /*override*/;

    virtual void setSlot(int slot, ::ItemStack const& item, bool fromNetwork) /*override*/;

    virtual ::ItemStack const& getSlot(int slot) const /*override*/;

    virtual void setData(int, int) /*override*/;

    virtual void setSelectedRecipeIndex(int recipeIndex, bool fromNetwork) /*override*/;

    virtual ::std::optional<int> getSelectedRecipeIndex() const /*override*/;

    virtual void broadcastChanges() /*override*/;

    virtual bool isValid(float pickRange) /*override*/;

    virtual ::ContainerScreenContext _postInit() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI StonecutterContainerManagerModel(::ContainerID containerId, ::Player& player, ::BlockPos const& blockPos);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void fireItemAcquiredEvent(::ItemInstance const& item, int count);
#endif

    MCNAPI ::std::vector<::std::pair<::ItemInstance, ::RecipeNetId>> getResultForItem(::ItemStack const& item);

#if defined(LL_PLAT_A)
    MCNAPI int getSelectedStone() const;

    MCNAPI ::Bedrock::PubSub::Publisher<void(int), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0>&
    getSelectedStoneIndexChangeConnector();
#endif

    MCNAPI void setSelectedStone(int collectionIndex);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    StonecutterContainerManagerModel(::ContainerID containerId, ::Player& player, ::BlockPos const& blockPos);
#endif

    StonecutterContainerManagerModel(::ContainerID, ::Player&, ::BlockPos const&, ::gsl::not_null<::PacketSender*>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StonecutterContainerManagerModel();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ContainerID containerId, ::Player& player, ::BlockPos const& blockPos);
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
    MCNAPI ::std::vector<::ItemStack> $getItemCopies() const;

    MCNAPI void $setSlot(int slot, ::ItemStack const& item, bool fromNetwork);

    MCNAPI ::ItemStack const& $getSlot(int slot) const;

    MCNAPI void $setData(int, int);

    MCNAPI void $setSelectedRecipeIndex(int recipeIndex, bool fromNetwork);

    MCNAPI ::std::optional<int> $getSelectedRecipeIndex() const;

    MCNAPI void $broadcastChanges();

    MCNAPI bool $isValid(float pickRange);

    MCNAPI ::ContainerScreenContext $_postInit();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
