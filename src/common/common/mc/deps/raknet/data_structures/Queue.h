#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace DataStructures {

template <typename T0>
class Queue {
public:
    // member variables
    // NOLINTBEGIN
    T0*  array;
    uint head;
    uint tail;
    uint allocation_size;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void Push(T0 const& input, char const* file, uint line);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Queue() = default;

    Queue(::DataStructures::Queue<T0>&);

    ~Queue() = default;
    // NOLINTEND
};

} // namespace DataStructures
