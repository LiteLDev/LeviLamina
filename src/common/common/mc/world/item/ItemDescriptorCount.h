#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/ItemDescriptor.h"

// auto generated forward declare list
// clang-format off
class BinaryStream;
class Block;
class BlockType;
class Item;
class ReadOnlyBinaryStream;
struct ItemTag;
// clang-format on

class ItemDescriptorCount : public ::ItemDescriptor {
public:
    // member variables
    // NOLINTBEGIN
    ushort mStackSize;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void serialize(::BinaryStream& stream) const /*override*/;

    virtual ~ItemDescriptorCount() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ItemDescriptorCount();

    MCNAPI ItemDescriptorCount(::Block const& block, ushort stackSize);

    MCNAPI ItemDescriptorCount(::BlockType const& block, ushort stackSize);

    MCNAPI ItemDescriptorCount(::Item const& item, int auxValue, ushort stackSize);

    MCNAPI ItemDescriptorCount(::ItemDescriptor const& descriptor, ushort stackSize);
#endif

    MCNAPI explicit ItemDescriptorCount(::ReadOnlyBinaryStream& stream);

#if defined(LL_PLAT_A)
    MCNAPI ItemDescriptorCount(::std::string_view const item, int auxValue, ushort stackSize);

    MCNAPI ItemDescriptorCount(::ItemTag const& itemTag, ushort stackSize);

    MCNAPI short getStackSize() const;

    MCNAPI void setStackSize(short size);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ItemDescriptorCount() = default;

    ItemDescriptorCount(::Block const& block, ushort stackSize);

    ItemDescriptorCount(::BlockType const& block, ushort stackSize);

    ItemDescriptorCount(::Item const& item, int auxValue, ushort stackSize);

    ItemDescriptorCount(::ItemDescriptor const& descriptor, ushort stackSize);

    ItemDescriptorCount(::std::string_view const item, int auxValue, ushort stackSize);

    ItemDescriptorCount(::ItemTag const& itemTag, ushort stackSize);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::Block const& block, ushort stackSize);

    MCNAPI void* $constructor(::BlockType const& block, ushort stackSize);

    MCNAPI void* $constructor(::Item const& item, int auxValue, ushort stackSize);

    MCNAPI void* $constructor(::ItemDescriptor const& descriptor, ushort stackSize);
#endif

    MCNAPI void* $constructor(::ReadOnlyBinaryStream& stream);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string_view const item, int auxValue, ushort stackSize);

    MCNAPI void* $constructor(::ItemTag const& itemTag, ushort stackSize);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $serialize(::BinaryStream& stream) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
