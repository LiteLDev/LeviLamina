#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/actor/LabTableReactionType.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
#if defined(LL_PLAT_A)
class BlockSource;
#endif
class ItemStack;
class LabTableReactionComponent;
class Random;
// clang-format on

class LabTableReaction {
public:
    // member variables
    // NOLINTBEGIN
    int                                                           mLifetime;
    int                                                           mMaxLifetime;
    int                                                           mStartDelay;
    ::std::unique_ptr<::ItemStack>                                mResultItem;
    ::std::unique_ptr<::BlockPos>                                 mPos;
    ::std::unique_ptr<::Random>                                   mRandom;
    ::std::vector<::std::unique_ptr<::LabTableReactionComponent>> mComponents;
    ::LabTableReactionType                                        mType;
    bool                                                          mIsClientSide;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~LabTableReaction();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void addComponent(::std::unique_ptr<::LabTableReactionComponent> comp);
#endif

    MCNAPI void addResultItem(::ItemStack const& resultItem);

#if defined(LL_PLAT_A)
    MCNAPI int getReactionId();

    MCNAPI ::LabTableReactionType getType();

    MCNAPI bool tick(::BlockSource& region);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LabTableReaction(::LabTableReactionType, ::BlockPos const&, bool, int, int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LabTableReaction();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::unique_ptr<::LabTableReaction>
    createReaction(::LabTableReactionType type, ::BlockPos const& pos, bool isClientSide);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
