#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace ServerConfiguration {

struct ClientStoreEntryPointConfiguration {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk7adb56;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkc999a9;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ClientStoreEntryPointConfiguration(::ServerConfiguration::ClientStoreEntryPointConfiguration const&);

    MCNAPI ::ServerConfiguration::ClientStoreEntryPointConfiguration&
    operator=(::ServerConfiguration::ClientStoreEntryPointConfiguration&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ClientStoreEntryPointConfiguration& operator=(ClientStoreEntryPointConfiguration const&);
    ClientStoreEntryPointConfiguration();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ServerConfiguration::ClientStoreEntryPointConfiguration const&);
#endif
    // NOLINTEND
};

} // namespace ServerConfiguration
