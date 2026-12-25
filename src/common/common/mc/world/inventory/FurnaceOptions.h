#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/inventory/FurnaceLayout.h"
#include "mc/world/inventory/FurnaceLeftTabIndex.h"

struct FurnaceOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkb87c07;
    ::ll::UntypedStorage<1, 1> mUnke7aa71;
    ::ll::UntypedStorage<4, 4> mUnke3081e;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FurnaceOptions() = default;

    FurnaceOptions(::FurnaceLeftTabIndex, bool, ::FurnaceLayout);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FurnaceOptions& operator=(FurnaceOptions const&);
    // NOLINTEND
};
