#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace BlockEvents { class BlockEventManager; }
// clang-format on

class BlockComponentEventSubscriber : public ::ll::IndirectReturn<BlockComponentEventSubscriber> {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockEvents::BlockEventManager& mBlockEventManager;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit BlockComponentEventSubscriber(::BlockEvents::BlockEventManager& manager);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit BlockComponentEventSubscriber(::BlockEvents::BlockEventManager& manager);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockComponentEventSubscriber& operator=(BlockComponentEventSubscriber const&);
    BlockComponentEventSubscriber();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::BlockEvents::BlockEventManager& manager);
#endif
    // NOLINTEND
};
