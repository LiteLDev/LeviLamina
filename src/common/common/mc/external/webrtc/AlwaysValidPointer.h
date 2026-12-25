#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

template <typename T0, typename T1>
class AlwaysValidPointer {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkf73396;
    ::ll::UntypedStorage<8, 8> mUnkdaa0c3;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~AlwaysValidPointer();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AlwaysValidPointer(::std::unique_ptr<T0>&&, T0*);

    explicit AlwaysValidPointer(T0*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AlwaysValidPointer& operator=(AlwaysValidPointer const&);

    AlwaysValidPointer();

    AlwaysValidPointer(AlwaysValidPointer const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
