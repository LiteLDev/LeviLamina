#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Vec3;
struct PushableByEntityComponent;
struct PushablePreset;
// clang-format on

namespace PushableByEntityUtility {

// functions
// NOLINTBEGIN
MCNAPI ::PushablePreset const&
getPreset(::Actor const& owner, ::PushableByEntityComponent const& component, ::Actor const& other);

MCNAPI void pullToRide(::Actor& owner, ::Actor& other);

LL_PLATVAL_CA(MCAPI, MCNAPI) void push(::Actor& owner, ::Actor& other, bool pushSelfOnly);

LL_PLATVAL_CA(MCAPI, MCNAPI) void push(::Actor& owner, ::Vec3 const& vec);

LL_PLATVAL_CA(MCAPI, MCNAPI) bool skipPush(::Actor& owner, ::Actor& other);
// NOLINTEND

} // namespace PushableByEntityUtility
