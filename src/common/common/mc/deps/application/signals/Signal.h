#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/signal/SignalPayloadRef.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
namespace ApplicationSignal { class ClipboardPasteRequest; }
#endif
namespace PlayerReportingSignal { class ResetAll; }
namespace PlayerReportingSignal { struct GetReportJsonFunctionData; }
namespace PlayerReportingSignal { struct JsonData; }
namespace PlayerReportingSignal { struct ReportFunctionData; }
namespace PlayerReportingSignal { struct StringData; }
// clang-format on

namespace Bedrock {

template <typename T0, typename T1>
class Signal : public ::Bedrock::SignalPayloadRef<T1> {
public:
    // Signal inner types define
#if !defined(LL_PLAT_A)
    using DataType = T1;

    using PayloadRefType = ::Bedrock::SignalPayloadRef<T1>;
#endif

    using PayloadType = T1;

    using SignalType = ::Bedrock::Signal<T0, T1>;

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Signal(::Bedrock::Signal<T0, T1> const&);

    Signal(::Bedrock::Signal<T0, T1>&&);

    explicit Signal(T1 const*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Signal();
    // NOLINTEND
};

template <>
class Signal<::PlayerReportingSignal::ResetAll, void> : public ::Bedrock::SignalPayloadRef<void> {
public:
    // Signal<PlayerReportingSignal::ResetAll, void> inner types define
#if !defined(LL_PLAT_A)
    using DataType = void;

    using PayloadRefType = ::Bedrock::SignalPayloadRef<void>;
#endif

    using PayloadType = ::Bedrock::SignalPayloadRef<void>::EmptyPayload;

    using SignalType = ::Bedrock::Signal<::PlayerReportingSignal::ResetAll, void>;

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Signal(::Bedrock::Signal<::PlayerReportingSignal::ResetAll, void> const&);

    Signal(::Bedrock::Signal<::PlayerReportingSignal::ResetAll, void>&&);

    explicit Signal(::Bedrock::SignalPayloadRef<void>::EmptyPayload const*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Signal();
    // NOLINTEND
};

#if !defined(LL_PLAT_S)
template <>
class Signal<::ApplicationSignal::ClipboardPasteRequest, void> : public ::Bedrock::SignalPayloadRef<void> {
public:
    // Signal<ApplicationSignal::ClipboardPasteRequest, void> inner types define
#if defined(LL_PLAT_C)
    using DataType = void;

    using PayloadRefType = ::Bedrock::SignalPayloadRef<void>;
#endif

    using PayloadType = ::Bedrock::SignalPayloadRef<void>::EmptyPayload;

    using SignalType = ::Bedrock::Signal<::ApplicationSignal::ClipboardPasteRequest, void>;

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Signal(::Bedrock::Signal<::ApplicationSignal::ClipboardPasteRequest, void> const&);

    Signal(::Bedrock::Signal<::ApplicationSignal::ClipboardPasteRequest, void>&&);

    explicit Signal(::Bedrock::SignalPayloadRef<void>::EmptyPayload const*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Signal();
    // NOLINTEND
};
#endif

} // namespace Bedrock
