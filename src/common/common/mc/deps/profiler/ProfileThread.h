#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/profiler/ThreadFrameType.h"

// auto generated forward declare list
// clang-format off
namespace brstd { template <typename T0, typename T1> class basic_cstring_view; }
// clang-format on

namespace Bedrock::Profile {

class ProfileThread {
public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ProfileThread(
        ::brstd::basic_cstring_view<char, ::std::char_traits<char>> name,
        ::Core::Profile::ThreadFrameType                            frameType
    );

    MCNAPI ~ProfileThread();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ProfileThread(::Bedrock::Profile::ProfileThread const&) = default;

    ProfileThread(::Bedrock::Profile::ProfileThread&&) = default;

#if !defined(LL_PLAT_A)
    ProfileThread(
        ::brstd::basic_cstring_view<char, ::std::char_traits<char>> name,
        ::Core::Profile::ThreadFrameType                            frameType
    );

    ~ProfileThread() = default;
#endif

    ::Bedrock::Profile::ProfileThread& operator=(::Bedrock::Profile::ProfileThread const&) = default;

    ::Bedrock::Profile::ProfileThread& operator=(::Bedrock::Profile::ProfileThread&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ProfileThread();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::brstd::basic_cstring_view<char, ::std::char_traits<char>> name,
        ::Core::Profile::ThreadFrameType                            frameType
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Bedrock::Profile
