#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class IClientInstance;
#endif
namespace Bedrock { class DeviceIdManager; }
#if defined(LL_PLAT_A)
namespace Bedrock { class JVMThreadState; }
#endif
#if !defined(LL_PLAT_S)
namespace Bedrock { struct ChunkScoringContext; }
#endif
#if defined(LL_PLAT_A)
namespace google_breakpad { class ExceptionHandler; }
#endif
// clang-format on

namespace Bedrock {

// functions
// NOLINTBEGIN
MCNAPI ::std::unique_ptr<::Bedrock::DeviceIdManager> _createDefaultDeviceIdManager();

#if !defined(LL_PLAT_S)
MCNAPI ::Bedrock::ChunkScoringContext makeChunkScoringContext(::IClientInstance const& client);
#endif

#if defined(LL_PLAT_C)
MCNAPI void initializeGameCoreCrashProcessing();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::string
formatTime(::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>> const& unitlessTime);

MCNAPI ::google_breakpad::ExceptionHandler* configureBreakpad();

MCNAPI void initializeAndroidCrashProcessing();

MCNAPI void handleAndroidPiracyCheckResults(
    ::std::string const& appRecognitionVerdict,
    ::std::string const& deviceIntegrity,
    ::std::string const& appLicensingVerdict
);

MCNAPI ::std::string formatTimeToFourDigits(::std::chrono::nanoseconds duration);

MCNAPI ::std::string formatTimeToFourDigits(::std::chrono::milliseconds duration);

MCNAPI int strtoint32(char const* str, char** endptr, int base);

MCNAPI uint strtouint32(char const* str, char** endptr, int base);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<char const[15]> SESSION_CRASH_SUFFIX();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::Bedrock::JVMThreadState& sJVMThreadState();
#endif
// NOLINTEND

} // namespace Bedrock
