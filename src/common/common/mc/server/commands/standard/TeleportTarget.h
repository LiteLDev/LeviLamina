#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec2.h"
#include "mc/server/commands/standard/TeleportData.h"

// auto generated forward declare list
// clang-format off
class ChangeDimensionRequest;
// clang-format on

class TeleportTarget {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::Vec2>                     mRotation;
    ::std::optional<::TeleportData>             mData;
    ::std::unique_ptr<::ChangeDimensionRequest> mChangeRequest;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCNAPI, MCAPI) ~TeleportTarget();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TeleportTarget() = default;

    TeleportTarget(::TeleportTarget const&) = default;

    TeleportTarget(::TeleportTarget&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TeleportTarget& operator=(TeleportTarget const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCNAPI, MCAPI) void $destructor();
    // NOLINTEND
};
