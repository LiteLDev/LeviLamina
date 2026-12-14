#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BlockType;
class RuntimeLocalLightingConfig;
struct Brightness;
// clang-format on

namespace LightPropagation::Detail {

// static variables
// NOLINTBEGIN
MCNAPI ::std::function<::Brightness(
    ::glm::vec<3, uchar> const&,
    ::RuntimeLocalLightingConfig const&,
    ::BlockType const&,
    ::Brightness
)> const&
sDefaultEmissionProvider();
// NOLINTEND

} // namespace LightPropagation::Detail
