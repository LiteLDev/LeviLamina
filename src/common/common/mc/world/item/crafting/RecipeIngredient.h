#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/ItemDescriptor.h"
#include "mc/world/item/ItemDescriptorCount.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockType;
class Item;
class ReadOnlyBinaryStream;
struct ItemTag;
// clang-format on

class RecipeIngredient : public ::ItemDescriptorCount {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RecipeIngredient() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RecipeIngredient();

    MCNAPI RecipeIngredient(::Block const& block, ushort stackSize);

    MCNAPI RecipeIngredient(::Item const& item, int auxValue, ushort stackSize);

    MCNAPI RecipeIngredient(::ItemDescriptor const& descriptor, ushort stackSize);

    MCNAPI explicit RecipeIngredient(::ReadOnlyBinaryStream& stream);

    MCNAPI RecipeIngredient(::std::string_view const item, int auxValue, ushort stackSize);

    MCNAPI bool isEmpty() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RecipeIngredient() = default;

    RecipeIngredient(::Block const& block, ushort stackSize);
#endif

    RecipeIngredient(::BlockType const&, ushort);

#if !defined(LL_PLAT_A)
    RecipeIngredient(::Item const& item, int auxValue, ushort stackSize);

    RecipeIngredient(::ItemDescriptor const& descriptor, ushort stackSize);

    explicit RecipeIngredient(::ReadOnlyBinaryStream& stream);

    RecipeIngredient(::std::string_view const item, int auxValue, ushort stackSize);
#endif

    RecipeIngredient(::ItemTag const&, ushort);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::RecipeIngredient& EMPTY_INGREDIENT();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::Block const& block, ushort stackSize);

    MCNAPI void* $constructor(::Item const& item, int auxValue, ushort stackSize);

    MCNAPI void* $constructor(::ItemDescriptor const& descriptor, ushort stackSize);

    MCNAPI void* $constructor(::ReadOnlyBinaryStream& stream);

    MCNAPI void* $constructor(::std::string_view const item, int auxValue, ushort stackSize);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
