#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace webrtc {

class UniqueStringGenerator {
public:
    // UniqueStringGenerator inner types define
#if !defined(LL_PLAT_A)
    using value_type = ::std::string;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(24, 32)> mUnk86d198;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI UniqueStringGenerator();

#if defined(LL_PLAT_A)
    MCNAPI explicit UniqueStringGenerator(::webrtc::ArrayView<::std::string> known_ids);
#endif

    MCNAPI ~UniqueStringGenerator();

    MCNAPI bool AddKnownId(::std::string_view value);

    MCNAPI ::std::string GenerateString();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit UniqueStringGenerator(::webrtc::ArrayView<::std::string> known_ids);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    UniqueStringGenerator& operator=(UniqueStringGenerator const&);
    UniqueStringGenerator(UniqueStringGenerator const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::ArrayView<::std::string> known_ids);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
