#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleDiagnostics { class IScriptSentryRequestSender; }
namespace ScriptModuleDiagnostics { struct ScriptSentrySessionParameters; }
namespace Scripting { struct BaseError; }
struct SentryEnvelopePayload;
struct SentryEnvelopePayloadExceptionMechanism;
// clang-format on

namespace ScriptModuleDiagnostics {

class ScriptSentrySession {
public:
    // ScriptSentrySession inner types declare
    // clang-format off
    struct Breadcrumb;
    // clang-format on

    // ScriptSentrySession inner types define
    struct Breadcrumb {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4>                     mUnk46cfd8;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk89764f;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb4e706;
        ::ll::UntypedStorage<8, 8>                     mUnk9e17e2;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~Breadcrumb();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Breadcrumb& operator=(Breadcrumb const&);
        Breadcrumb();
#endif

#if defined(LL_PLAT_A)
        Breadcrumb& operator=(Breadcrumb const&);
        Breadcrumb();
        Breadcrumb(Breadcrumb const&);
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

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                       mUnk7f91c4;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(224, 176)> mUnkcb2934;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnk4f4fe0;
    ::ll::UntypedStorage<8, 24>                      mUnkc44e37;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>   mUnkb6105b;
    ::ll::UntypedStorage<8, 8>                       mUnke07d17;
    ::ll::UntypedStorage<4, 4>                       mUnk2bbbcf;
    ::ll::UntypedStorage<1, 1>                       mUnk46ce59;
    ::ll::UntypedStorage<4, 4>                       mUnke643cd;
    ::ll::UntypedStorage<8, 8>                       mUnka1ae69;
    ::ll::UntypedStorage<4, 4>                       mUnk4dd927;
    ::ll::UntypedStorage<8, 8>                       mUnkdfdd66;
    ::ll::UntypedStorage<4, 8>                       mUnk889ebf;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool _checkRateLimits();

    MCNAPI void _fillError(
        ::SentryEnvelopePayload&                         result,
        ::Scripting::BaseError const&                    error,
        ::SentryEnvelopePayloadExceptionMechanism const& exceptionMechanism
    );

    MCNAPI void _sendEvent(::SentryEnvelopePayload eventPayload);

    MCNAPI void onException(::Scripting::BaseError const& error);

    MCNAPI void onUnhandledPromiseRejection(::Scripting::BaseError const& error);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptSentrySession(
        ::std::unique_ptr<::ScriptModuleDiagnostics::IScriptSentryRequestSender>,
        ::ScriptModuleDiagnostics::ScriptSentrySessionParameters
    );

    ~ScriptSentrySession() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptSentrySession& operator=(ScriptSentrySession const&);
    ScriptSentrySession();
    // NOLINTEND
};

} // namespace ScriptModuleDiagnostics
