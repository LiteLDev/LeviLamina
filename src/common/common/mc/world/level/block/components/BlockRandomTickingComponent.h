#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/DefinitionTrigger.h"
#include "mc/world/level/block/components/IBlockComponent.h"

struct BlockRandomTickingComponent : public ::IBlockComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::DefinitionTrigger mOnTimeDown;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BlockRandomTickingComponent();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlockRandomTickingComponent() = default;

    BlockRandomTickingComponent(::BlockRandomTickingComponent&&) = default;

    ::BlockRandomTickingComponent& operator=(::BlockRandomTickingComponent&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockRandomTickingComponent& operator=(BlockRandomTickingComponent const&);
    BlockRandomTickingComponent(BlockRandomTickingComponent const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
