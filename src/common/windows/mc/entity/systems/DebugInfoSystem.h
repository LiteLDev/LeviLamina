#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_S)
#include "mc/deps/ecs/systems/ISystem.h"
#endif
#include "mc/deps/ecs/systems/ITickingSystem.h"

// auto generated forward declare list
// clang-format off
class EntityRegistry;
class ItemStack;
// clang-format on

class DebugInfoSystem : public ::ITickingSystem {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string (*mIconSerializer)(::ItemStack const&);
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void tick(::EntityRegistry&) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit DebugInfoSystem(::std::string (*)(::ItemStack const&));
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DebugInfoSystem();
    // NOLINTEND
};
