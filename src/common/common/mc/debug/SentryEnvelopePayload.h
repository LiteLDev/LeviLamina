#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

struct SentryEnvelopePayload {
public:
    // SentryEnvelopePayload inner types define
    enum class Level : int {
        Error   = 0,
        Warning = 1,
        Info    = 2,
        Debug   = 3,
        Fatal   = 4,
    };

    enum class Platform : int {
        JavaScript = 0,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                       mUnk4574db;
    ::ll::UntypedStorage<4, 4>                       mUnkcce533;
    ::ll::UntypedStorage<4, 4>                       mUnk9cd0c4;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnk48c341;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(72, 48)>   mUnkdc5eb6;
    ::ll::UntypedStorage<8, 32>                      mUnk77ac03;
    ::ll::UntypedStorage<8, 32>                      mUnk595980;
    ::ll::UntypedStorage<8, 32>                      mUnkf57683;
    ::ll::UntypedStorage<8, 32>                      mUnk794891;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 104)> mUnk7695ee;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)>   mUnkcb3e26;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SentryEnvelopePayload(::SentryEnvelopePayload const&);

    MCNAPI SentryEnvelopePayload(::SentryEnvelopePayload&&);

    MCNAPI ~SentryEnvelopePayload();

    MCNAPI ::SentryEnvelopePayload& operator=(::SentryEnvelopePayload const&);

    MCNAPI ::SentryEnvelopePayload& operator=(::SentryEnvelopePayload&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SentryEnvelopePayload();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SentryEnvelopePayload const&);

    MCNAPI void* $constructor(::SentryEnvelopePayload&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
