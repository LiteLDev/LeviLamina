#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/server/commands/PlayerPermissionLevel.h"
#include "mc/world/gamemode/entity_attack/ValidationMode.h"

// auto generated forward declare list
// clang-format off
namespace Core { template <typename T0> class PathBuffer; }
struct TickingAreaLimitPolicy;
// clang-format on

namespace PropertiesSettingsUtils {

// functions
// NOLINTBEGIN
MCNAPI bool applyTickingAreaLimitProperty(
    ::std::string const&      propertyName,
    ::std::string const&      value,
    ::TickingAreaLimitPolicy& policy
);

MCNAPI bool isTickingAreaLimitProperty(::std::string const& propertyName);

MCNAPI bool parseBoolValue(::std::string const& value);

MCNAPI ::PlayerPermissionLevel parseDefaultPlayerPermissionLevel(::std::string const& value);

MCNAPI ::Core::PathBuffer<::std::string>
parseTimestampedPath(::std::string const& value, ::std::string const& parseTimestamp);

MCNAPI bool tryParseEntityAttackValidationMode(::std::string const& value, ::EntityAttack::ValidationMode& result);
// NOLINTEND

} // namespace PropertiesSettingsUtils
