#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { class SignalReceiver; }
#if !defined(LL_PLAT_S)
namespace Json { class Value; }
namespace PlayerReportingSignal { class GetReportJson; }
namespace PlayerReportingSignal { class ResetAll; }
namespace PlayerReportingSignal { class SendReport; }
namespace PlayerReportingSignal { class SetData; }
namespace PlayerReportingSignal { class SetJson; }
#endif
// clang-format on

namespace PlayerReportingSignal {

class PlayerReportingSignalHandler {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnkd436ed;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnk343d40;
    ::ll::UntypedStorage<1, 1>                     mUnkf9318b;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~PlayerReportingSignalHandler() = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~PlayerReportingSignalHandler();
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI PlayerReportingSignalHandler(::Bedrock::SignalReceiver* listener, bool isTestHandler);

    MCNAPI ::Json::Value _getReportDataJson();

    MCNAPI void _getReportJsonHandler(::PlayerReportingSignal::GetReportJson const& signal);

    MCNAPI void _resetAll(::PlayerReportingSignal::ResetAll const& signal);

    MCNAPI void _sendReport(::PlayerReportingSignal::SendReport const& signal);

    MCNAPI void _setDataHandler(::PlayerReportingSignal::SetData const& signal);

    MCNAPI void _setJsonHandler(::PlayerReportingSignal::SetJson const& signal);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    PlayerReportingSignalHandler(::Bedrock::SignalReceiver* listener, bool isTestHandler);
#endif

    PlayerReportingSignalHandler(::PlayerReportingSignal::PlayerReportingSignalHandler const&) = default;

    ::PlayerReportingSignal::PlayerReportingSignalHandler&
    operator=(::PlayerReportingSignal::PlayerReportingSignalHandler const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlayerReportingSignalHandler();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::Bedrock::SignalReceiver* listener, bool isTestHandler);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace PlayerReportingSignal
