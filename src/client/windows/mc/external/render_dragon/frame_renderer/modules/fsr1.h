#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace dragon { struct TextureSamplerDescription; }
namespace dragon::materials { struct MaterialUniformName; }
// clang-format on

namespace dragon::framerenderer::modules::fidelityfx::fsr1 {

// static variables
// NOLINTBEGIN
MCNAPI ::dragon::materials::MaterialUniformName const& FSRConst0();

MCNAPI ::dragon::materials::MaterialUniformName const& FSRConst1();

MCNAPI ::dragon::materials::MaterialUniformName const& FSRConst2();

MCNAPI ::dragon::materials::MaterialUniformName const& FSRConst3();

MCNAPI ::dragon::materials::MaterialUniformName const& InputAndOutputResolution();

MCNAPI ::dragon::materials::MaterialUniformName const& InputTex();

MCNAPI ::dragon::materials::MaterialUniformName const& OutputTex();

MCNAPI ::dragon::TextureSamplerDescription const& kComputeDstSampler();

MCNAPI ::dragon::TextureSamplerDescription const& kComputeReadSrcSampler();

MCNAPI ::dragon::TextureSamplerDescription const& kFragmentSampler();

MCNAPI ::std::add_lvalue_reference_t<::std::unordered_map<::std::string, ::std::string> const[2]> kFsrBilinearFlags();

MCNAPI ::std::add_lvalue_reference_t<::std::unordered_map<::std::string, ::std::string> const[2]> kFsrEasuFlags();

MCNAPI ::std::add_lvalue_reference_t<::std::unordered_map<::std::string, ::std::string> const[2]> kFsrRcasFlags();
// NOLINTEND

} // namespace dragon::framerenderer::modules::fidelityfx::fsr1
