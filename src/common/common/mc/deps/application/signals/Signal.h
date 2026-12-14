#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/signal/SignalPayloadRef.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
namespace ApplicationSignal { class ClipboardCopy; }
namespace ApplicationSignal { class ClipboardPaste; }
namespace ApplicationSignal { class ClipboardPasteRequest; }
namespace ApplicationSignal { struct ClipboardCopyData; }
namespace ApplicationSignal { struct ClipboardData; }
#endif
namespace PlayerReportingSignal { class GetReportJson; }
namespace PlayerReportingSignal { class ResetAll; }
namespace PlayerReportingSignal { class SendReport; }
namespace PlayerReportingSignal { class SetData; }
namespace PlayerReportingSignal { class SetJson; }
namespace PlayerReportingSignal { struct GetReportJsonFunctionData; }
namespace PlayerReportingSignal { struct JsonData; }
namespace PlayerReportingSignal { struct ReportFunctionData; }
namespace PlayerReportingSignal { struct StringData; }
// clang-format on

namespace Bedrock {

template <typename T0, typename T1>
class Signal {};

template <>
class Signal<::PlayerReportingSignal::GetReportJson, ::PlayerReportingSignal::GetReportJsonFunctionData>
: public ::Bedrock::SignalPayloadRef<::PlayerReportingSignal::GetReportJsonFunctionData> {
public:
    // Signal<PlayerReportingSignal::GetReportJson, PlayerReportingSignal::GetReportJsonFunctionData> inner types define
#if !defined(LL_PLAT_A)
    using DataType = ::PlayerReportingSignal::GetReportJsonFunctionData;

    using PayloadRefType = ::Bedrock::SignalPayloadRef<::PlayerReportingSignal::GetReportJsonFunctionData>;
#endif

    using PayloadType = ::PlayerReportingSignal::GetReportJsonFunctionData;

    using SignalType =
        ::Bedrock::Signal<::PlayerReportingSignal::GetReportJson, ::PlayerReportingSignal::GetReportJsonFunctionData>;

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Signal(
        ::Bedrock::
            Signal<::PlayerReportingSignal::GetReportJson, ::PlayerReportingSignal::GetReportJsonFunctionData> const&
    );

    Signal(
        ::Bedrock::Signal<::PlayerReportingSignal::GetReportJson, ::PlayerReportingSignal::GetReportJsonFunctionData>&&
    );

    explicit Signal(::PlayerReportingSignal::GetReportJsonFunctionData const*);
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

template <>
class Signal<::PlayerReportingSignal::SendReport, ::PlayerReportingSignal::ReportFunctionData>
: public ::Bedrock::SignalPayloadRef<::PlayerReportingSignal::ReportFunctionData> {
public:
    // Signal<PlayerReportingSignal::SendReport, PlayerReportingSignal::ReportFunctionData> inner types define
#if !defined(LL_PLAT_A)
    using DataType = ::PlayerReportingSignal::ReportFunctionData;

    using PayloadRefType = ::Bedrock::SignalPayloadRef<::PlayerReportingSignal::ReportFunctionData>;
#endif

    using PayloadType = ::PlayerReportingSignal::ReportFunctionData;

    using SignalType =
        ::Bedrock::Signal<::PlayerReportingSignal::SendReport, ::PlayerReportingSignal::ReportFunctionData>;

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Signal(::Bedrock::Signal<::PlayerReportingSignal::SendReport, ::PlayerReportingSignal::ReportFunctionData> const&);

    Signal(::Bedrock::Signal<::PlayerReportingSignal::SendReport, ::PlayerReportingSignal::ReportFunctionData>&&);

    explicit Signal(::PlayerReportingSignal::ReportFunctionData const*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Signal();
    // NOLINTEND
};

template <>
class Signal<::PlayerReportingSignal::SetData, ::PlayerReportingSignal::StringData>
: public ::Bedrock::SignalPayloadRef<::PlayerReportingSignal::StringData> {
public:
    // Signal<PlayerReportingSignal::SetData, PlayerReportingSignal::StringData> inner types define
#if !defined(LL_PLAT_A)
    using DataType = ::PlayerReportingSignal::StringData;

    using PayloadRefType = ::Bedrock::SignalPayloadRef<::PlayerReportingSignal::StringData>;
#endif

    using PayloadType = ::PlayerReportingSignal::StringData;

    using SignalType = ::Bedrock::Signal<::PlayerReportingSignal::SetData, ::PlayerReportingSignal::StringData>;

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Signal(::Bedrock::Signal<::PlayerReportingSignal::SetData, ::PlayerReportingSignal::StringData> const&);

    Signal(::Bedrock::Signal<::PlayerReportingSignal::SetData, ::PlayerReportingSignal::StringData>&&);

    explicit Signal(::PlayerReportingSignal::StringData const*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Signal();
    // NOLINTEND
};

template <>
class Signal<::PlayerReportingSignal::SetJson, ::PlayerReportingSignal::JsonData>
: public ::Bedrock::SignalPayloadRef<::PlayerReportingSignal::JsonData> {
public:
    // Signal<PlayerReportingSignal::SetJson, PlayerReportingSignal::JsonData> inner types define
#if !defined(LL_PLAT_A)
    using DataType = ::PlayerReportingSignal::JsonData;

    using PayloadRefType = ::Bedrock::SignalPayloadRef<::PlayerReportingSignal::JsonData>;
#endif

    using PayloadType = ::PlayerReportingSignal::JsonData;

    using SignalType = ::Bedrock::Signal<::PlayerReportingSignal::SetJson, ::PlayerReportingSignal::JsonData>;

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Signal(::Bedrock::Signal<::PlayerReportingSignal::SetJson, ::PlayerReportingSignal::JsonData> const&);

    Signal(::Bedrock::Signal<::PlayerReportingSignal::SetJson, ::PlayerReportingSignal::JsonData>&&);

    explicit Signal(::PlayerReportingSignal::JsonData const*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Signal();
    // NOLINTEND
};

#if !defined(LL_PLAT_S)
template <>
class Signal<::ApplicationSignal::ClipboardCopy, ::ApplicationSignal::ClipboardCopyData>
: public ::Bedrock::SignalPayloadRef<::ApplicationSignal::ClipboardCopyData> {
public:
    // Signal<ApplicationSignal::ClipboardCopy, ApplicationSignal::ClipboardCopyData> inner types define
#if defined(LL_PLAT_C)
    using DataType = ::ApplicationSignal::ClipboardCopyData;

    using PayloadRefType = ::Bedrock::SignalPayloadRef<::ApplicationSignal::ClipboardCopyData>;
#endif

    using PayloadType = ::ApplicationSignal::ClipboardCopyData;

    using SignalType = ::Bedrock::Signal<::ApplicationSignal::ClipboardCopy, ::ApplicationSignal::ClipboardCopyData>;

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Signal(::Bedrock::Signal<::ApplicationSignal::ClipboardCopy, ::ApplicationSignal::ClipboardCopyData> const&);

    Signal(::Bedrock::Signal<::ApplicationSignal::ClipboardCopy, ::ApplicationSignal::ClipboardCopyData>&&);

    explicit Signal(::ApplicationSignal::ClipboardCopyData const*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Signal();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Signal<::ApplicationSignal::ClipboardPaste, ::ApplicationSignal::ClipboardData>
: public ::Bedrock::SignalPayloadRef<::ApplicationSignal::ClipboardData> {
public:
    // Signal<ApplicationSignal::ClipboardPaste, ApplicationSignal::ClipboardData> inner types define
#if defined(LL_PLAT_C)
    using DataType = ::ApplicationSignal::ClipboardData;

    using PayloadRefType = ::Bedrock::SignalPayloadRef<::ApplicationSignal::ClipboardData>;
#endif

    using PayloadType = ::ApplicationSignal::ClipboardData;

    using SignalType = ::Bedrock::Signal<::ApplicationSignal::ClipboardPaste, ::ApplicationSignal::ClipboardData>;

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Signal(::Bedrock::Signal<::ApplicationSignal::ClipboardPaste, ::ApplicationSignal::ClipboardData> const&);

    Signal(::Bedrock::Signal<::ApplicationSignal::ClipboardPaste, ::ApplicationSignal::ClipboardData>&&);

    explicit Signal(::ApplicationSignal::ClipboardData const*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Signal();
    // NOLINTEND
};
#endif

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
