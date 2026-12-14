#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/interactions/mining/ILegacyDependencies.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Block;
class BlockPos;
class ItemStack;
// clang-format on

namespace Interactions::Mining {

class LegacyDependencies : public ::Interactions::Mining::ILegacyDependencies {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk6adfa1;
    ::ll::UntypedStorage<8, 8>  mUnkaee8e8;
    ::ll::UntypedStorage<8, 8>  mUnk75de33;
    ::ll::UntypedStorage<4, 12> mUnk3a2214;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void hurtAndBreak(int damage) /*override*/;

    virtual ~LegacyDependencies() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LegacyDependencies(::Actor&, ::ItemStack&, ::Block const&, ::BlockPos const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LegacyDependencies& operator=(LegacyDependencies const&);
    LegacyDependencies();
    LegacyDependencies(LegacyDependencies const&);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $hurtAndBreak(int damage);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Interactions::Mining
