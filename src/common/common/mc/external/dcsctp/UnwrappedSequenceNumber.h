#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { template <typename T0, typename T1> class StrongAlias; }
// clang-format on

namespace dcsctp {

template <typename T0>
class UnwrappedSequenceNumber : public ::ll::IndirectReturn<UnwrappedSequenceNumber<T0>> {
public:
    // UnwrappedSequenceNumber inner types declare
    // clang-format off
    class Unwrapper;
    // clang-format on

    // UnwrappedSequenceNumber inner types define
    class Unwrapper {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 16> mUnka6254d;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Unwrapper() = default;

#if defined(LL_PLAT_A)
        Unwrapper(typename ::dcsctp::UnwrappedSequenceNumber<T0>::Unwrapper const&);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Unwrapper& operator=(Unwrapper const&);
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkdc3407;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit UnwrappedSequenceNumber(int64);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    UnwrappedSequenceNumber& operator=(UnwrappedSequenceNumber const&);

    UnwrappedSequenceNumber();
    // NOLINTEND
};

} // namespace dcsctp
