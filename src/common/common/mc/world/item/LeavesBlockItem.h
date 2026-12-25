#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/BlockItem.h"
#include "mc/world/item/Item.h"

// auto generated forward declare list
// clang-format off
class Block;
class CompoundTag;
class ILevel;
class ItemDescriptor;
class ItemStackBase;
// clang-format on

class LeavesBlockItem : public ::BlockItem {
public:
    // member variables
    // NOLINTBEGIN
    ::Block const* m_parentBlock;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual int getLevelDataForAuxValue(int auxValue) const /*override*/;

    virtual ::std::string
    buildDescriptionId(::ItemDescriptor const& itemDescriptor, ::CompoundTag const* userData) const /*override*/;

    virtual void fixupCommon(::ItemStackBase& stack) const /*override*/;

    virtual void fixupCommon(::ItemStackBase& stack, ::ILevel& level) const /*override*/;

    virtual ~LeavesBlockItem() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LeavesBlockItem(::std::string const&, int, ::Block const*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LeavesBlockItem();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI int $getLevelDataForAuxValue(int auxValue) const;

    MCNAPI ::std::string
    $buildDescriptionId(::ItemDescriptor const& itemDescriptor, ::CompoundTag const* userData) const;

    MCNAPI void $fixupCommon(::ItemStackBase& stack) const;

    MCNAPI void $fixupCommon(::ItemStackBase& stack, ::ILevel& level) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
