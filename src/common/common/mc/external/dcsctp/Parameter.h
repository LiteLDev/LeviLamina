#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace dcsctp {

class Parameter {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~Parameter() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~Parameter();
#endif

    virtual void SerializeTo(::std::vector<uchar>& out) const = 0;

    virtual ::std::string ToString() const = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Parameter() = default;

    Parameter(::dcsctp::Parameter const&) = default;

    ::dcsctp::Parameter& operator=(::dcsctp::Parameter const&) = default;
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
