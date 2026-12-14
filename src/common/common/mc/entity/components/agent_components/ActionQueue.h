#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
namespace AgentComponents::Actions { struct QueueItem; }
// clang-format on

namespace AgentComponents {

class ActionQueue {
public:
    // ActionQueue inner types declare
    // clang-format off
#if !defined(LL_PLAT_A)
    class Definition;
#endif
    // clang-format on

    // ActionQueue inner types define
#if !defined(LL_PLAT_A)
    class Definition {};
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 48)> mUnkef0536;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::AgentComponents::Actions::QueueItem pop();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ActionQueue& operator=(ActionQueue const&);
    ActionQueue();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void schedule(::EntityContext& entity, ::AgentComponents::Actions::QueueItem item);

    MCNAPI static void tryStartNext(::EntityContext& entity);
    // NOLINTEND
};

} // namespace AgentComponents
