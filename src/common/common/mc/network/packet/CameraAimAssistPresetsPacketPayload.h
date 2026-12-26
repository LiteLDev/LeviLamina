#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/deps/shared_types/v1_21_120/camera/CameraAimAssistPresetDefinition.h"
#include "mc/deps/shared_types/v1_21_50/camera/CameraAimAssistCategoryDefinition.h"

// auto generated inclusion list
#include "mc/network/packet/CameraAimAssistPresetsPacketOperation.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::v1_21_120 { struct CameraAimAssistPresetDefinition; }
namespace SharedTypes::v1_21_50 { struct CameraAimAssistCategoryDefinition; }
// clang-format on

struct CameraAimAssistPresetsPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::SharedTypes::v1_21_120::CameraAimAssistPresetDefinition>  mPresets;
    ::std::vector<::SharedTypes::v1_21_50::CameraAimAssistCategoryDefinition> mCategories;
    ::CameraAimAssistPresetsPacketOperation                                   mOperation;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::CameraAimAssistPresetsPacketPayload& operator=(::CameraAimAssistPresetsPacketPayload&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CameraAimAssistPresetsPacketPayload() = default;

    CameraAimAssistPresetsPacketPayload(
        ::CameraAimAssistPresetsPacketOperation,
        ::std::vector<::SharedTypes::v1_21_120::CameraAimAssistPresetDefinition>,
        ::std::vector<::SharedTypes::v1_21_50::CameraAimAssistCategoryDefinition>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    CameraAimAssistPresetsPacketPayload& operator=(CameraAimAssistPresetsPacketPayload const&);
    CameraAimAssistPresetsPacketPayload(CameraAimAssistPresetsPacketPayload const&);
#endif
    // NOLINTEND
};
