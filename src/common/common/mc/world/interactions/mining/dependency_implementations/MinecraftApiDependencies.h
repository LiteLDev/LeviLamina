#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/interactions/mining/IMinecraftApiDependencies.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Block;
class BlockPos;
class ItemStack;
// clang-format on

namespace Interactions::Mining {

class MinecraftApiDependencies : public ::Interactions::Mining::IMinecraftApiDependencies {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk831320;
    ::ll::UntypedStorage<8, 8>  mUnk5e2a3d;
    ::ll::UntypedStorage<8, 8>  mUnkd10e80;
    ::ll::UntypedStorage<4, 12> mUnkb493ac;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void finishMiningHook() /*override*/;

    virtual ~MinecraftApiDependencies() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MinecraftApiDependencies(::Actor&, ::ItemStack&, ::Block const&, ::BlockPos const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MinecraftApiDependencies& operator=(MinecraftApiDependencies const&);
    MinecraftApiDependencies();
    MinecraftApiDependencies(MinecraftApiDependencies const&);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $finishMiningHook();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Interactions::Mining
