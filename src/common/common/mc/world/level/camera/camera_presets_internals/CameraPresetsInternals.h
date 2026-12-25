#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class SemVersionConstant;
// clang-format on

namespace CameraPresetsInternals {

// static variables
// NOLINTBEGIN
MCNAPI ::std::vector<::std::string>& ALLOWED_MC_EASE_TARGET();

#if !defined(LL_PLAT_A)
MCNAPI ::std::vector<::std::string>& ALLOWED_MC_INHERIT();
#endif

MCNAPI ::std::add_lvalue_reference_t<char const[22]> CAMERA_LIST();

MCNAPI ::SemVersionConstant const& CAMERA_PRESETS_VERSION();

MCNAPI ::std::vector<::std::string> const& VANILLA_CAMERAS();
// NOLINTEND

} // namespace CameraPresetsInternals
