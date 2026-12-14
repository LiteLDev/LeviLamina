#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
namespace CameraAimAssist { class PriorityCategory; }
namespace CameraAimAssist { class PriorityPreset; }
#endif
#if !defined(LL_PLAT_A)
namespace Puv { class VersionRange; }
#endif
#if !defined(LL_PLAT_S)
namespace SharedTypes::v1_21_120 { struct CameraAimAssistPresetDefinition; }
namespace SharedTypes::v1_21_50 { struct CameraAimAssistCategoryDefinition; }
#endif
// clang-format on

namespace CameraAimAssistRegistryInternal {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_S)
MCNAPI ::CameraAimAssist::PriorityCategory
makePriorityCategoryFromData(::SharedTypes::v1_21_50::CameraAimAssistCategoryDefinition const& categoryDefinition);

MCNAPI ::CameraAimAssist::PriorityPreset
makePriorityPresetFromData(::SharedTypes::v1_21_120::CameraAimAssistPresetDefinition const& presetDefinition);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::Puv::VersionRange const& SCHEMA_CATEGORY_VERSION_1();

MCNAPI ::Puv::VersionRange const& SCHEMA_PRESET_VERSION_1();

MCNAPI ::Puv::VersionRange const& SCHEMA_PRESET_VERSION_2();
#endif
// NOLINTEND

} // namespace CameraAimAssistRegistryInternal
