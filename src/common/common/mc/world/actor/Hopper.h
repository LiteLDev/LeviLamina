#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/HopperCallbacks.h"

// auto generated forward declare list
// clang-format off
class BlockSource;
class Container;
class ItemActor;
class ItemStack;
class Vec3;
// clang-format on

class Hopper {
public:
    // member variables
    // NOLINTBEGIN
    int               mCooldownTime;
    int               mMoveCooldownTime;
    bool              mTransferedFromChestMinecart;
    bool              mIsEntity;
    int               mMoveItemSpeed;
    ::HopperCallbacks mCallbacks;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI Hopper(int moveItemSpeed, bool isEntity);

    MCNAPI ::Container* _getAttachedContainerInBlock(::BlockSource& region, ::Vec3 const& pos, int attachedFace);

    MCNAPI ::std::vector<::Container*>
    _getAttachedContainers(::BlockSource& region, ::Vec3 const& pos, int attachedFace);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Container* _getContainerInBlock(::BlockSource& region, ::Vec3 const& pos);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::vector<::Container*> _getContainersAt(::BlockSource& region, ::Vec3 const& pos);

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::Container*> _getSourceContainers(::BlockSource& region, ::Vec3 const& pos);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool _pushOutItems(::BlockSource& region, ::Container& fromContainer, ::Vec3 const& position, int attachedFace);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool _tryAddItemsFromPos(::BlockSource& region, ::Container& toContainer, ::Vec3 const& pos);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool _tryMoveInItem(
        ::BlockSource&                                                region,
        ::Container&                                                  container,
        ::std::optional<::std::reference_wrapper<::ItemActor>> const& itemActor,
        ::ItemStack&                                                  item,
        int                                                           slot,
        int                                                           face,
        int                                                           itemCount
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool _tryMoveItems(
        ::BlockSource& region,
        ::Container&   fromContainer,
        ::Vec3 const&  pos,
        int            attachedFace,
        bool           canPushItems
    );

    MCNAPI bool _tryMoveItems(
        ::HopperCallbacks callbacks,
        ::BlockSource&    region,
        ::Container&      fromContainer,
        ::Vec3 const&     pos,
        int               attachedFace,
        bool              canPushItems
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool _tryPullInItemsFromAboveContainer(::BlockSource& region, ::Container& toContainer, ::Vec3 const& pos);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool _tryPullInItemsFromWorld(::BlockSource& region, ::Container& toContainer, ::Vec3 const& pos);

#if defined(LL_PLAT_A)
    MCNAPI int getCooldownTime() const;

    MCNAPI bool isOnCooldown() const;

    MCNAPI bool isOnMoveCooldown() const;

    MCNAPI void setCooldownTime(int time);

    MCNAPI void setMoveCooldownTime(int time);

    MCNAPI ~Hopper();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Hopper(int moveItemSpeed, bool isEntity);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Hopper();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(int moveItemSpeed, bool isEntity);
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
