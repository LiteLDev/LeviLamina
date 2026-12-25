#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/nbt/CompoundTag.h"
#include "mc/world/item/ItemDescriptor.h"
#include "mc/world/item/ItemDescriptorCount.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockType;
class Item;
// clang-format on

class ItemStackDescriptor : public ::ItemDescriptorCount {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::CompoundTag> mUserData;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    virtual ~ItemStackDescriptor() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ItemStackDescriptor();

    MCNAPI ItemStackDescriptor(::Item const& item, int auxValue, ushort stackSize, ::CompoundTag const* userData);

    MCNAPI ItemStackDescriptor(::ItemDescriptorCount const& descriptor, ::CompoundTag const* userData);

    MCNAPI ::ItemStackDescriptor& operator=(::ItemStackDescriptor&& other);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ItemStackDescriptor() = default;
#endif

    ItemStackDescriptor(::Block const&, ushort, ::CompoundTag const*);

    ItemStackDescriptor(::BlockType const&, ushort, ::CompoundTag const*);

#if !defined(LL_PLAT_A)
    ItemStackDescriptor(::Item const& item, int auxValue, ushort stackSize, ::CompoundTag const* userData);
#endif

    ItemStackDescriptor(::ItemDescriptor const&, ushort, ::CompoundTag const*);

#if !defined(LL_PLAT_A)
    ItemStackDescriptor(::ItemDescriptorCount const& descriptor, ::CompoundTag const* userData);
#endif

    ItemStackDescriptor(::ItemStackDescriptor const&) = default;

    ItemStackDescriptor(::ItemStackDescriptor&&) = default;

    ::ItemStackDescriptor& operator=(::ItemStackDescriptor const&) = default;

#if !defined(LL_PLAT_A)
    ::ItemStackDescriptor& operator=(::ItemStackDescriptor&& other) = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::Item const& item, int auxValue, ushort stackSize, ::CompoundTag const* userData);

    MCNAPI void* $constructor(::ItemDescriptorCount const& descriptor, ::CompoundTag const* userData);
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
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
