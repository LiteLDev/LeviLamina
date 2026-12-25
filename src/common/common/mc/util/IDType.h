#pragma once

#include "mc/_HeaderOutputPredefine.h"

template <typename T0>
struct IDType {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk69816e;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    IDType() = default;

    IDType(::IDType<T0> const&);

    IDType(::IDType<T0>&&);

    explicit IDType(uint64);

    ~IDType() = default;
    // NOLINTEND
};
