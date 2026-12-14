#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

struct SentryEnvelope {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 48)>   mUnk478a53;
    ::ll::UntypedStorage<4, 4>                       mUnk6f22d5;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(424, 360)> mUnke649f2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~SentryEnvelope();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SentryEnvelope& operator=(SentryEnvelope const&);
    SentryEnvelope();
#endif

#if defined(LL_PLAT_A)
    SentryEnvelope& operator=(SentryEnvelope const&);
    SentryEnvelope();
    SentryEnvelope(SentryEnvelope const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindAllTypes(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
