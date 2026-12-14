#pragma once

#include "mc/_HeaderOutputPredefine.h"

class ServerSoundHandle {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkc5f833;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ServerSoundHandle();

    MCNAPI explicit ServerSoundHandle(uint64 value);

    MCNAPI ::ServerSoundHandle operator++(int);

    MCNAPI ::std::strong_ordering operator<=>(::ServerSoundHandle const&) const;

    MCNAPI bool operator==(::ServerSoundHandle const&) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ServerSoundHandle() = default;

    explicit ServerSoundHandle(uint64 value);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerSoundHandle& operator=(ServerSoundHandle const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(uint64 value);
#endif
    // NOLINTEND
};
