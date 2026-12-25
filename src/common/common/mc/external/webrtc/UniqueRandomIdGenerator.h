#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace webrtc {

class UniqueRandomIdGenerator {
public:
    // UniqueRandomIdGenerator inner types define
#if !defined(LL_PLAT_A)
    using value_type = uint;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), 40>  mUnkdf1abf;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnke4d02b;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI UniqueRandomIdGenerator();

#if defined(LL_PLAT_A)
    MCNAPI explicit UniqueRandomIdGenerator(::webrtc::ArrayView<uint> known_ids);
#endif

    MCNAPI ~UniqueRandomIdGenerator();

#if defined(LL_PLAT_A)
    MCNAPI bool AddKnownId(uint value);
#endif

    MCNAPI uint GenerateId();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit UniqueRandomIdGenerator(::webrtc::ArrayView<uint> known_ids);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    UniqueRandomIdGenerator& operator=(UniqueRandomIdGenerator const&);
    UniqueRandomIdGenerator(UniqueRandomIdGenerator const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::ArrayView<uint> known_ids);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
