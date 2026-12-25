#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Puv { class Logger; }
namespace SharedTypes::v1_26_20::BlockDefinition { struct Description; }
// clang-format on

namespace BlockDefinitionNWayVisualRotationValidate {

// functions
// NOLINTBEGIN
MCNAPI void validateStateReference(
    ::SharedTypes::v1_26_20::BlockDefinition::Description const& description,
    ::std::string_view                                           stateName,
    ::std::string_view                                           axisName,
    ::Puv::Logger&                                               logger
);
// NOLINTEND

} // namespace BlockDefinitionNWayVisualRotationValidate
