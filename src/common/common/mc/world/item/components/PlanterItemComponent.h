#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/world/item/components/BlockTypePtr.h"
#include "mc/world/item/components/NetworkedItemComponent.h"
#include "mc/world/level/block/BlockDescriptor.h"
#include "mc/world/level/storage/AllExperiments.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Block;
class BlockPos;
class BlockType;
class ComponentItem;
class CompoundTag;
#if defined(LL_PLAT_A)
class HashedString;
#endif
#if !defined(LL_PLAT_S)
class ItemStack;
#endif
class ItemStackBase;
class SemVersion;
namespace SharedTypes::v1_26_0 { struct PlanterItemComponent; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

class PlanterItemComponent : public ::NetworkedItemComponent<::PlanterItemComponent> {
public:
    // PlanterItemComponent inner types declare
    // clang-format off
    struct BlockPlacementContext;
    // clang-format on

    // PlanterItemComponent inner types define
    struct BlockPlacementContext {
    public:
        // member variables
        // NOLINTBEGIN
        ::BlockType const* mBlock;
        bool const         mAlignedPlacement;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::BlockTypePtr                   mBlock;
    ::std::vector<::BlockDescriptor> mAllowedUseBlocks;
    ::Bedrock::PubSub::Subscription  mOnUseOnSubscription;
    bool                             mCanUseBlockAsIcon;
    bool                             mReplaceBlockItem;
    bool                             mAlignedPlacement;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void handleVersionBasedInitialization(::SemVersion const& originalJsonVersion) /*override*/;

    virtual void _initializeComponent(::ComponentItem& owner) /*override*/;

    virtual ::std::unique_ptr<::CompoundTag> buildNetworkTag(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual bool initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx) /*override*/;

    virtual ~PlanterItemComponent() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit PlanterItemComponent(::Block const& block);
#endif

    MCNAPI explicit PlanterItemComponent(::SharedTypes::v1_26_0::PlanterItemComponent component);

    MCNAPI bool
    calculatePlacePos(::ItemStackBase const& instance, ::Actor const& entity, uchar& face, ::BlockPos& pos) const;

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool canUseOn(::ItemStack const& instance, ::Actor& entity, ::BlockPos const& pos, uchar face) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::HashedString const& getBlockIdentifier() const;

    MCNAPI bool isReplacingBlockItem() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PlanterItemComponent() = default;

#if !defined(LL_PLAT_A)
    explicit PlanterItemComponent(::Block const& block);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(
        ::cereal::ReflectionCtx&               ctx,
        ::std::vector<::AllExperiments> const& requiredToggles,
        ::std::optional<::SemVersion>          releasedMinFormatVersion
    );

#if defined(LL_PLAT_A)
    MCNAPI static bool getAlignedPlacement(::BlockType const& block);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static ::PlanterItemComponent::BlockPlacementContext getBlockPlacementContext(::ItemStackBase const& item);

#if defined(LL_PLAT_A)
    MCNAPI static ::HashedString const& getIdentifier();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Block const& block);
#endif

    MCNAPI void* $constructor(::SharedTypes::v1_26_0::PlanterItemComponent component);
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
    MCNAPI void $handleVersionBasedInitialization(::SemVersion const& originalJsonVersion);

    MCNAPI void $_initializeComponent(::ComponentItem& owner);

    MCNAPI ::std::unique_ptr<::CompoundTag> $buildNetworkTag(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI bool $initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
