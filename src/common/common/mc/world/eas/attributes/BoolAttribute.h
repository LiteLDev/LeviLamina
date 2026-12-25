#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/eas/attributes/EnvironmentAttribute.h"
#include "mc/world/eas/attributes/IEnvironmentAttribute.h"
#include "mc/world/eas/attributes/NoConstraint.h"
#include "mc/world/eas/attributes/modifiers/BoolAttributeOperation.h"

// auto generated forward declare list
// clang-format off
namespace EAS { class BoolModifier; }
// clang-format on

namespace EAS {

class BoolAttribute : public ::EAS::EnvironmentAttribute<bool, ::EAS::BoolModifier, ::EAS::NoConstraint<bool>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    BoolAttribute(bool, ::std::optional<::EAS::NoConstraint<bool>>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BoolAttribute();
    // NOLINTEND
};

} // namespace EAS
