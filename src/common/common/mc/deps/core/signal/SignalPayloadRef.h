#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
namespace ApplicationSignal { struct ClipboardCopyData; }
namespace ApplicationSignal { struct ClipboardData; }
#endif
// clang-format on

namespace Bedrock {

template <typename T0>
class SignalPayloadRef : public ::ll::IndirectReturn<SignalPayloadRef<T0>> {
public:
    // SignalPayloadRef inner types define
    using PayloadType = T0;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkacc096;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit SignalPayloadRef(T0 const*);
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
    ::ll::UntypedStorage<8, 8> mUnkacc096;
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
    ::ll::UntypedStorage<8, 8> mUnkacc096;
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
