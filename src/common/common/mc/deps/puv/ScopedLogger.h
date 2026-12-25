#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Puv { class Logger; }
// clang-format on

namespace Puv::internal {

struct ScopedLogger {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk87d46c;
    ::ll::UntypedStorage<8, 80> mUnk32eff3;
    ::ll::UntypedStorage<1, 1>  mUnk1f5128;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ScopedLogger();

#if defined(LL_PLAT_A)
    MCNAPI void commit();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ScopedLogger(::Puv::Logger&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScopedLogger& operator=(ScopedLogger const&);
    ScopedLogger();
    ScopedLogger(ScopedLogger const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Puv::internal
