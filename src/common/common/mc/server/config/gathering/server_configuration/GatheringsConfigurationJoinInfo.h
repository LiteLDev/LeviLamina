#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

namespace ServerConfiguration {

struct GatheringsConfigurationJoinInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                    mUnk7e720d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk2b535c;
    ::ll::UntypedStorage<8, 24>                    mUnk8e3ab6;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk11075d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk94a867;
    ::ll::UntypedStorage<8, 24>                    mUnk2ecaa2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk58db74;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnkcd42aa;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI GatheringsConfigurationJoinInfo(::ServerConfiguration::GatheringsConfigurationJoinInfo const&);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~GatheringsConfigurationJoinInfo();

    MCNAPI ::ServerConfiguration::GatheringsConfigurationJoinInfo&
    operator=(::ServerConfiguration::GatheringsConfigurationJoinInfo const&);

    MCNAPI ::ServerConfiguration::GatheringsConfigurationJoinInfo&
    operator=(::ServerConfiguration::GatheringsConfigurationJoinInfo&&);

#if defined(LL_PLAT_A)
    MCNAPI GatheringsConfigurationJoinInfo(::ServerConfiguration::GatheringsConfigurationJoinInfo&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GatheringsConfigurationJoinInfo();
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
    MCNAPI void* $constructor(::ServerConfiguration::GatheringsConfigurationJoinInfo const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ServerConfiguration::GatheringsConfigurationJoinInfo&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};

} // namespace ServerConfiguration
