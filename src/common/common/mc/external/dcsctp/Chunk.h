#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace dcsctp {

class Chunk {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~Chunk() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~Chunk();
#endif

    virtual void SerializeTo(::std::vector<uchar>& out) const = 0;

    virtual ::std::string ToString() const = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Chunk() = default;

    Chunk(::dcsctp::Chunk const&) = default;

    Chunk(::dcsctp::Chunk&&) = default;

    ::dcsctp::Chunk& operator=(::dcsctp::Chunk const&) = default;

    ::dcsctp::Chunk& operator=(::dcsctp::Chunk&&) = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace dcsctp
