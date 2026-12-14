#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace GeometryAtlas {

struct CommandDispatcherArgs {
public:
    // CommandDispatcherArgs inner types declare
    // clang-format off
    struct DispatchFunctions;
    // clang-format on

    // CommandDispatcherArgs inner types define
    using DispatchFunctionPointer = ::std::weak_ptr<::GeometryAtlas::CommandDispatcherArgs::DispatchFunctions>;

    struct DispatchFunctions {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), 64> mDispatch;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    uint                                                                       mId;
    ::std::weak_ptr<::GeometryAtlas::CommandDispatcherArgs::DispatchFunctions> mDispatcher;
    // NOLINTEND
};

} // namespace GeometryAtlas
