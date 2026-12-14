#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
namespace ApplicationSignal { struct ClipboardCopyData; }
namespace ApplicationSignal { struct ClipboardData; }
#endif
namespace PlayerReportingSignal { struct GetReportJsonFunctionData; }
namespace PlayerReportingSignal { struct JsonData; }
namespace PlayerReportingSignal { struct ReportFunctionData; }
namespace PlayerReportingSignal { struct StringData; }
// clang-format on

namespace Bedrock {

template <typename T0>
class SignalPayloadRef {};

template <>
class SignalPayloadRef<::PlayerReportingSignal::GetReportJsonFunctionData>
: public ::ll::IndirectReturn<SignalPayloadRef<::PlayerReportingSignal::GetReportJsonFunctionData>> {
public:
    // SignalPayloadRef<PlayerReportingSignal::GetReportJsonFunctionData> inner types define
    using PayloadType = ::PlayerReportingSignal::GetReportJsonFunctionData;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk49709d;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit SignalPayloadRef(::PlayerReportingSignal::GetReportJsonFunctionData const*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SignalPayloadRef& operator=(SignalPayloadRef const&);
    SignalPayloadRef();
    // NOLINTEND
};

template <>
class SignalPayloadRef<::PlayerReportingSignal::JsonData>
: public ::ll::IndirectReturn<SignalPayloadRef<::PlayerReportingSignal::JsonData>> {
public:
    // SignalPayloadRef<PlayerReportingSignal::JsonData> inner types define
    using PayloadType = ::PlayerReportingSignal::JsonData;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkdf897d;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit SignalPayloadRef(::PlayerReportingSignal::JsonData const*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SignalPayloadRef& operator=(SignalPayloadRef const&);
    SignalPayloadRef();
    // NOLINTEND
};

template <>
class SignalPayloadRef<::PlayerReportingSignal::ReportFunctionData>
: public ::ll::IndirectReturn<SignalPayloadRef<::PlayerReportingSignal::ReportFunctionData>> {
public:
    // SignalPayloadRef<PlayerReportingSignal::ReportFunctionData> inner types define
    using PayloadType = ::PlayerReportingSignal::ReportFunctionData;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkec0a02;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit SignalPayloadRef(::PlayerReportingSignal::ReportFunctionData const*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SignalPayloadRef& operator=(SignalPayloadRef const&);
    SignalPayloadRef();
    // NOLINTEND
};

template <>
class SignalPayloadRef<::PlayerReportingSignal::StringData>
: public ::ll::IndirectReturn<SignalPayloadRef<::PlayerReportingSignal::StringData>> {
public:
    // SignalPayloadRef<PlayerReportingSignal::StringData> inner types define
    using PayloadType = ::PlayerReportingSignal::StringData;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnka8e9e7;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit SignalPayloadRef(::PlayerReportingSignal::StringData const*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SignalPayloadRef& operator=(SignalPayloadRef const&);
    SignalPayloadRef();
    // NOLINTEND
};

template <>
class SignalPayloadRef<void> {
public:
    // SignalPayloadRef<void> inner types declare
    // clang-format off
    struct EmptyPayload;
    // clang-format on

    // SignalPayloadRef<void> inner types define
    using PayloadType = ::Bedrock::SignalPayloadRef<void>::EmptyPayload;

    struct EmptyPayload {};

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit SignalPayloadRef(::Bedrock::SignalPayloadRef<void>::EmptyPayload const*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SignalPayloadRef();
    // NOLINTEND
};

#if !defined(LL_PLAT_S)
template <>
class SignalPayloadRef<::ApplicationSignal::ClipboardCopyData>
: public ::ll::IndirectReturn<SignalPayloadRef<::ApplicationSignal::ClipboardCopyData>> {
public:
    // SignalPayloadRef<ApplicationSignal::ClipboardCopyData> inner types define
    using PayloadType = ::ApplicationSignal::ClipboardCopyData;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnke558e7;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit SignalPayloadRef(::ApplicationSignal::ClipboardCopyData const*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SignalPayloadRef& operator=(SignalPayloadRef const&);
    SignalPayloadRef();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class SignalPayloadRef<::ApplicationSignal::ClipboardData>
: public ::ll::IndirectReturn<SignalPayloadRef<::ApplicationSignal::ClipboardData>> {
public:
    // SignalPayloadRef<ApplicationSignal::ClipboardData> inner types define
    using PayloadType = ::ApplicationSignal::ClipboardData;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk7cf318;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit SignalPayloadRef(::ApplicationSignal::ClipboardData const*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SignalPayloadRef& operator=(SignalPayloadRef const&);
    SignalPayloadRef();
    // NOLINTEND
};
#endif

} // namespace Bedrock
