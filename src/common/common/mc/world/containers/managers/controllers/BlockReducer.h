#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/ItemStack.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class ItemDescriptor;
#endif
class ItemStackBase;
// clang-format on

class BlockReducer {
public:
    // BlockReducer inner types declare
    // clang-format off
    struct Reduction;
    // clang-format on

    // BlockReducer inner types define
    struct Reduction {
    public:
        // member variables
        // NOLINTBEGIN
        ::ItemStack                mInput;
        ::std::vector<::ItemStack> mOutput;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Reduction(::ItemStack, ::std::vector<::ItemStack>);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Reduction();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<int, ::std::vector<::ItemStack>> mBlockToElements;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BlockReducer();

    virtual void registerBlock(::ItemStack const& block, ::std::vector<::ItemStack> const& elements);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BlockReducer();
#endif

    MCNAPI ::std::vector<::ItemStack> const* getReduction(::ItemStackBase const& block) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::unordered_map<int, ::std::vector<::ItemStack>> const& getReductionMap() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::ItemDescriptor tryGetItemDescriptorFromKey(int blockKey) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BlockReducer() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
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
    MCNAPI void $registerBlock(::ItemStack const& block, ::std::vector<::ItemStack> const& elements);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
