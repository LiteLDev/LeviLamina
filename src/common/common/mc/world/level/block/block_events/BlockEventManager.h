#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/block_events/EventType.h"

// auto generated forward declare list
// clang-format off
namespace BlockEvents { class IBlockEventExecutor; }
// clang-format on

namespace BlockEvents {

class BlockEventManager {
public:
    // member variables
    // NOLINTBEGIN
    bool                                                                 mFinalized;
    ::std::vector<::std::unique_ptr<::BlockEvents::IBlockEventExecutor>> mEventExecutors;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::std::unique_ptr<::BlockEvents::IBlockEventExecutor>
    _createSpecializedExecutor(::BlockEvents::EventType type) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::BlockEvents::IBlockEventExecutor* _tryGetExecutor(
        ::BlockEvents::EventType type
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI void finalize();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool hasExecutor(::BlockEvents::EventType type) const;

#if defined(LL_PLAT_A)
    MCNAPI ~BlockEventManager();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace BlockEvents
