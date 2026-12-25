#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Threading {

class OSThreadPriority : public ::ll::IndirectReturn<OSThreadPriority> {
public:
    // member variables
    // NOLINTBEGIN
    int mPriority;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OSThreadPriority() = default;

    OSThreadPriority(::Bedrock::Threading::OSThreadPriority const&) = default;

    OSThreadPriority(::Bedrock::Threading::OSThreadPriority&&) = default;

    explicit OSThreadPriority(int);

    ~OSThreadPriority() = default;

    ::Bedrock::Threading::OSThreadPriority& operator=(::Bedrock::Threading::OSThreadPriority const&) = default;

    ::Bedrock::Threading::OSThreadPriority& operator=(::Bedrock::Threading::OSThreadPriority&&) = default;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::Bedrock::Threading::OSThreadPriority const& High();
#endif

    MCNAPI static ::Bedrock::Threading::OSThreadPriority const& Normal();
    // NOLINTEND
};

} // namespace Bedrock::Threading
