#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Vec3;
struct ActorDataControllingSeatIndexComponent;
struct ActorDataJumpDurationComponent;
struct ActorDataSeatOffsetComponent;
template <typename T0> struct ReplayStateValueDiff;
// clang-format on

namespace ActorData {

template <typename T0, typename T1, typename T2>
struct ActorDataSimpleOperations {};

template <>
struct ActorDataSimpleOperations<::ReplayStateValueDiff<::Vec3>, ::ActorDataSeatOffsetComponent, ::Vec3> {
public:
    // ActorDataSimpleOperations<ReplayStateValueDiff<Vec3>, ActorDataSeatOffsetComponent, Vec3> inner types define
    using ComponentT = ::ActorDataSeatOffsetComponent;

    using DiffT = ::ReplayStateValueDiff<::Vec3>;

    using SynchedDataT = ::Vec3;
};

template <>
struct ActorDataSimpleOperations<::ReplayStateValueDiff<schar>, ::ActorDataControllingSeatIndexComponent, schar> {
public:
    // ActorDataSimpleOperations<ReplayStateValueDiff<int8_t>, ActorDataControllingSeatIndexComponent, int8_t> inner
    // types define
    using ComponentT = ::ActorDataControllingSeatIndexComponent;

    using DiffT = ::ReplayStateValueDiff<schar>;

    using SynchedDataT = schar;
};

template <>
struct ActorDataSimpleOperations<::ReplayStateValueDiff<schar>, ::ActorDataJumpDurationComponent, schar> {
public:
    // ActorDataSimpleOperations<ReplayStateValueDiff<int8_t>, ActorDataJumpDurationComponent, int8_t> inner types
    // define
    using ComponentT = ::ActorDataJumpDurationComponent;

    using DiffT = ::ReplayStateValueDiff<schar>;

    using SynchedDataT = schar;
};

} // namespace ActorData
