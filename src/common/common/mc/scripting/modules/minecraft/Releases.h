#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraft::Releases { struct VersionRelease; }
namespace Scripting { struct Version; }
// clang-format on

namespace ScriptModuleMinecraft::Releases {

// static variables
// NOLINTBEGIN
MCNAPI ::std::add_lvalue_reference_t<::ScriptModuleMinecraft::Releases::VersionRelease const[32]> ALL_RELEASES();

#if !defined(LL_PLAT_A)
MCNAPI ::Scripting::Version const& LATEST_RELEASE();
#endif

MCNAPI ::Scripting::Version const& V010();

MCNAPI ::Scripting::Version const& V1_0_0();

MCNAPI ::Scripting::Version const& V1_10_0();

MCNAPI ::Scripting::Version const& V1_11_0();

MCNAPI ::Scripting::Version const& V1_12_0();

MCNAPI ::Scripting::Version const& V1_13_0();

MCNAPI ::Scripting::Version const& V1_14_0();

MCNAPI ::Scripting::Version const& V1_15_0();

MCNAPI ::Scripting::Version const& V1_16_0();

MCNAPI ::Scripting::Version const& V1_17_0();

MCNAPI ::Scripting::Version const& V1_18_0();

MCNAPI ::Scripting::Version const& V1_19_0();

MCNAPI ::Scripting::Version const& V1_1_0();

MCNAPI ::Scripting::Version const& V1_2_0();

MCNAPI ::Scripting::Version const& V1_3_0();

MCNAPI ::Scripting::Version const& V1_4_0();

MCNAPI ::Scripting::Version const& V1_5_0();

MCNAPI ::Scripting::Version const& V1_6_0();

MCNAPI ::Scripting::Version const& V1_7_0();

MCNAPI ::Scripting::Version const& V1_8_0();

MCNAPI ::Scripting::Version const& V1_9_0();

MCNAPI ::Scripting::Version const& V2_0_0();

MCNAPI ::Scripting::Version const& V2_10_0();

MCNAPI ::Scripting::Version const& V2_11_0();

MCNAPI ::Scripting::Version const& V2_1_0();

MCNAPI ::Scripting::Version const& V2_2_0();

MCNAPI ::Scripting::Version const& V2_3_0();

MCNAPI ::Scripting::Version const& V2_4_0();

MCNAPI ::Scripting::Version const& V2_5_0();

MCNAPI ::Scripting::Version const& V2_6_0();

MCNAPI ::Scripting::Version const& V2_7_0();

MCNAPI ::Scripting::Version const& V2_8_0();

MCNAPI ::Scripting::Version const& V2_9_0();

#if !defined(LL_PLAT_A)
MCNAPI ::Scripting::Version const& V3_0_0();
#endif
// NOLINTEND

} // namespace ScriptModuleMinecraft::Releases
