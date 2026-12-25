#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace RakNet {

struct RakNetGUID {
public:
    // member variables
    // NOLINTBEGIN
    uint64 g;
    ushort systemIndex;
    // NOLINTEND

public:
    RakNetGUID() {
        g           = 0;
        systemIndex = 0;
    }
    RakNetGUID(uint64 g, ushort systemIndex) : g(g), systemIndex(systemIndex) {}

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RakNetGUID();

    MCNAPI bool FromString(char const* source);
#endif

    MCNAPI ::std::string ToString() const;

#if defined(LL_PLAT_A)
    MCNAPI bool operator!=(::RakNet::RakNetGUID const& right) const;

    MCNAPI bool operator<(::RakNet::RakNetGUID const& right) const;

    MCNAPI bool operator==(::RakNet::RakNetGUID const& right) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RakNetGUID() = default;
#endif

    explicit RakNetGUID(uint64);

    ::RakNet::RakNetGUID& operator=(::RakNet::RakNetGUID const&) = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static uint64 ToUint32(::RakNet::RakNetGUID const& g);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};

} // namespace RakNet
