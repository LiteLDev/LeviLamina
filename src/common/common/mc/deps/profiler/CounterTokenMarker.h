#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Core::Profile {

class CounterTokenMarker {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk73607a;
    ::ll::UntypedStorage<1, 1>  mUnk4a9acd;
    ::ll::UntypedStorage<8, 24> mUnk9986e8;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CounterTokenMarker() = default;

    explicit CounterTokenMarker(char const*);

    CounterTokenMarker(::Core::Profile::CounterTokenMarker const&) = default;

    CounterTokenMarker(::Core::Profile::CounterTokenMarker&&) = default;

    ::Core::Profile::CounterTokenMarker& operator=(::Core::Profile::CounterTokenMarker const&) = default;

    ::Core::Profile::CounterTokenMarker& operator=(::Core::Profile::CounterTokenMarker&&) = default;
    // NOLINTEND
};

} // namespace Core::Profile
