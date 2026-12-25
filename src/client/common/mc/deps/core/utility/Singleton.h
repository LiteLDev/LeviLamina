#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace mce {

template <typename T0>
class Singleton {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Singleton() = default;

    ~Singleton() = default;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::unique_ptr<T0>& mInstance();
    // NOLINTEND
};

} // namespace mce
