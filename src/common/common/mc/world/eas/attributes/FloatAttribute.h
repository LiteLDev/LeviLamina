#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/eas/attributes/EnvironmentAttribute.h"
#include "mc/world/eas/attributes/FloatConstraint.h"
#include "mc/world/eas/attributes/IEnvironmentAttribute.h"
#include "mc/world/eas/attributes/modifiers/FloatAttributeOperation.h"

// auto generated forward declare list
// clang-format off
namespace EAS { class FloatModifier; }
// clang-format on

namespace EAS {

class FloatAttribute : public ::EAS::EnvironmentAttribute<float, ::EAS::FloatModifier, ::EAS::FloatConstraint> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    FloatAttribute(float, ::std::optional<::EAS::FloatConstraint>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FloatAttribute();
    // NOLINTEND
};

} // namespace EAS
