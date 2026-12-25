#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/bitset.h"

template <typename T0>
class ActorDataComponentBase {
public:
    // member variables
    // NOLINTBEGIN
    T0 mValue;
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
