#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/AuxDataBlockItem.h"
#include "mc/world/item/BlockItem.h"
#include "mc/world/item/Item.h"

// auto generated forward declare list
// clang-format off
class Block;
class ItemStackBase;
// clang-format on

class ChemistryAuxDataBlockItem : public ::AuxDataBlockItem {
public:
    // member variables
    // NOLINTBEGIN
    bool const mIsChemistryEnabled;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void fixupCommon(::ItemStackBase& stack) const /*override*/;

#if defined(LL_PLAT_A)
    virtual ~ChemistryAuxDataBlockItem() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI
    ChemistryAuxDataBlockItem(::std::string const& name, int id, ::Block const* parentBlock, bool isChemistryEnabled);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ChemistryAuxDataBlockItem(::std::string const& name, int id, ::Block const* parentBlock, bool isChemistryEnabled);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ChemistryAuxDataBlockItem();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string const& name, int id, ::Block const* parentBlock, bool isChemistryEnabled);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $fixupCommon(::ItemStackBase& stack) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
