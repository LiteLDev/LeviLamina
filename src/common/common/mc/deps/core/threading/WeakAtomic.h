#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Lockless {

template <typename T0>
class WeakAtomic {};

template <>
class WeakAtomic<uint64> : public ::ll::IndirectReturn<WeakAtomic<uint64>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkb3736c;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WeakAtomic() = default;

    WeakAtomic(::Lockless::WeakAtomic<uint64> const&);

    WeakAtomic(::Lockless::WeakAtomic<uint64>&&);
    // NOLINTEND
};

} // namespace Lockless
