#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/AuxDataBlockItem.h"
#include "mc/world/item/BlockItem.h"
#include "mc/world/item/Item.h"

// auto generated forward declare list
// clang-format off
class Block;
// clang-format on

class AnvilBlockItem : public ::AuxDataBlockItem {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual int getLevelDataForAuxValue(int auxValue) const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AnvilBlockItem(::std::string const&, int, ::Block const*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AnvilBlockItem();
    // NOLINTEND
};
