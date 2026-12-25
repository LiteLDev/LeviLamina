#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/services/flighting/FlightingToggleId.h"
#include "mc/services/flighting/FlightingTreatmentId.h"

// auto generated forward declare list
// clang-format off
namespace flighting { class ConfigurationToggles; }
namespace flighting { class IFlightReader; }
namespace flighting { class TreatmentToggles; }
// clang-format on

namespace flighting {

// functions
// NOLINTBEGIN
MCNAPI ::std::unique_ptr<::flighting::IFlightReader> createFlightReader(
    ::gsl::not_null<::std::shared_ptr<::flighting::ConfigurationToggles>> configurations,
    ::gsl::not_null<::std::shared_ptr<::flighting::TreatmentToggles>>     treatments
);

MCNAPI ::FlightingToggleId toFlightingId(::FlightingTreatmentId id);
// NOLINTEND

} // namespace flighting
