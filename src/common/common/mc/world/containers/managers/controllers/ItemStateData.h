#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ItemStack;
// clang-format on

struct ItemStateData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 152>                   mUnk99608e;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkd4e66d;
    ::ll::UntypedStorage<4, 4>                     mUnkedbf3e;
    ::ll::UntypedStorage<1, 1>                     mUnk115f53;
    ::ll::UntypedStorage<1, 1>                     mUnkb0fcb5;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ItemStateData(::ItemStack const&, ::std::string const&, int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ItemStateData& operator=(ItemStateData const&);
    ItemStateData();
    // NOLINTEND
};
