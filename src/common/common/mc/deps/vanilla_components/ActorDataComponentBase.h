#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/platform/brstd/bitset.h"

template <typename T0>
class ActorDataComponentBase {};

template <>
class ActorDataComponentBase<::Vec3> {
public:
    // member variables
    // NOLINTBEGIN
    ::Vec3 mValue;
    // NOLINTEND
};

template <>
class ActorDataComponentBase<::brstd::bitset<131, uint64>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mValue;
    // NOLINTEND
};

template <>
class ActorDataComponentBase<::std::array<float, 3>> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::array<float, 3> mValue;
    // NOLINTEND
};

template <>
class ActorDataComponentBase<int> : public ::ll::IndirectReturn<ActorDataComponentBase<int>> {
public:
    // member variables
    // NOLINTBEGIN
    int mValue;
    // NOLINTEND
};

template <>
class ActorDataComponentBase<schar> : public ::ll::IndirectReturn<ActorDataComponentBase<schar>> {
public:
    // member variables
    // NOLINTBEGIN
    schar mValue;
    // NOLINTEND
};
