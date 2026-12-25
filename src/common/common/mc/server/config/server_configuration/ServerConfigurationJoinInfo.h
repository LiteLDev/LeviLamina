#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

namespace ServerConfiguration {

struct ServerConfigurationJoinInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(256, 216)> mUnke54b55;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(72, 56)>   mUnk509069;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)>   mUnk1fea78;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ServerConfigurationJoinInfo(::ServerConfiguration::ServerConfigurationJoinInfo const&);

    MCNAPI ~ServerConfigurationJoinInfo();

#if !defined(LL_PLAT_A)
    MCNAPI ::ServerConfiguration::ServerConfigurationJoinInfo&
    operator=(::ServerConfiguration::ServerConfigurationJoinInfo const&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ServerConfigurationJoinInfo(::ServerConfiguration::ServerConfigurationJoinInfo&&);

    MCNAPI ::ServerConfiguration::ServerConfigurationJoinInfo&
    operator=(::ServerConfiguration::ServerConfigurationJoinInfo&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ServerConfigurationJoinInfo();
#endif

#if defined(LL_PLAT_A)
    ServerConfigurationJoinInfo& operator=(ServerConfigurationJoinInfo const&);
    ServerConfigurationJoinInfo();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void bindPacketType(::cereal::ReflectionCtx& ctx);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ServerConfiguration::ServerConfigurationJoinInfo const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ServerConfiguration::ServerConfigurationJoinInfo&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ServerConfiguration
