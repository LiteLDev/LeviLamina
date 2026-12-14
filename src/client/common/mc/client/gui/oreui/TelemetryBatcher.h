#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class ITelemetry; }
namespace Social::Events { class OptionChange; }
// clang-format on

namespace OreUI {

class TelemetryBatcher {
public:
    // TelemetryBatcher inner types define
#if defined(LL_PLAT_C)
    using OptionValue = ::std::variant<bool, int, float, ::std::string>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::std::string, ::Social::Events::OptionChange> mTrackedOptions;
    ::OreUI::ITelemetry&                                                mTelemetry;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit TelemetryBatcher(::OreUI::ITelemetry& telemetry);

    MCNAPI void discardTrackedOptions();
#endif

    MCNAPI ::std::unordered_map<::std::string, ::Social::Events::OptionChange> getTrackedOptionChanges() const;

#if defined(LL_PLAT_C)
    MCNAPI ::std::unordered_map<::std::string, int> getTrackedOptions() const;
#endif

    MCNAPI void sendTrackedTelemetry(::std::string const& optionsGroupName);

    MCNAPI void sendTrackedTelemetryAlt(::std::string const& optionsGroupName);

#if defined(LL_PLAT_A)
    MCNAPI ~TelemetryBatcher();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit TelemetryBatcher(::OreUI::ITelemetry& telemetry);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    TelemetryBatcher& operator=(TelemetryBatcher const&);
    TelemetryBatcher();
#endif

#if defined(LL_PLAT_A)
    TelemetryBatcher& operator=(TelemetryBatcher const&);
    TelemetryBatcher();
    TelemetryBatcher(TelemetryBatcher const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::ITelemetry& telemetry);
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

} // namespace OreUI
