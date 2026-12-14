#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Threading { template <typename T0> class UniqueLock; }
// clang-format on

namespace Bedrock::Threading {

class UniqueLockReleaseWindow : public ::ll::IndirectReturn<UniqueLockReleaseWindow> {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::Threading::UniqueLock<::std::mutex>& mLock;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~UniqueLockReleaseWindow();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit UniqueLockReleaseWindow(::Bedrock::Threading::UniqueLock<::std::mutex>&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    UniqueLockReleaseWindow& operator=(UniqueLockReleaseWindow const&);
    UniqueLockReleaseWindow();
#endif

#if defined(LL_PLAT_A)
    UniqueLockReleaseWindow& operator=(UniqueLockReleaseWindow const&);
    UniqueLockReleaseWindow();
    UniqueLockReleaseWindow(UniqueLockReleaseWindow const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Bedrock::Threading
