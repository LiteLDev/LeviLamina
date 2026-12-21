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
    MCNAPI ~SentryEnvelope();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SentryEnvelope& operator=(SentryEnvelope const&);
    SentryEnvelope();
    SentryEnvelope(SentryEnvelope const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindAllTypes(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
