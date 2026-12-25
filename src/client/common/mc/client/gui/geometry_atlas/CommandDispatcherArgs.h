#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
namespace GeometryAtlas { struct RenderableUpdateCommand; }
// clang-format on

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
        ::brstd::move_only_function<void(::GeometryAtlas::RenderableUpdateCommand&&)> mDispatch;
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
