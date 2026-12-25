#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/util/Identifier.h"
#include "mc/deps/shared_types/util/Reference.h"
#include "mc/deps/shared_types/v1_21_120/camera/CameraAimAssistPresetExclusionDefinition.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_21_120 {

struct CameraAimAssistPresetDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::Identifier<(::SharedTypes::AssetType)5>                mIdentifier;
    ::SharedTypes::v1_21_120::CameraAimAssistPresetExclusionDefinition    mExclusionSettings;
    ::std::vector<::SharedTypes::Reference<(::SharedTypes::AssetType)10>> mLiquidTargetingList;
    ::std::unordered_map<
        ::SharedTypes::Reference<(::SharedTypes::AssetType)10>,
        ::SharedTypes::Reference<(::SharedTypes::AssetType)6>>
                                                                           mItemSettings;
    ::std::optional<::SharedTypes::Reference<(::SharedTypes::AssetType)6>> mDefaultItemSettings;
    ::std::optional<::SharedTypes::Reference<(::SharedTypes::AssetType)6>> mHandSettings;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI CameraAimAssistPresetDefinition(::SharedTypes::v1_21_120::CameraAimAssistPresetDefinition const&);

    MCNAPI CameraAimAssistPresetDefinition(::SharedTypes::v1_21_120::CameraAimAssistPresetDefinition&&);

    MCNAPI ~CameraAimAssistPresetDefinition();

    MCNAPI ::SharedTypes::v1_21_120::CameraAimAssistPresetDefinition&
    operator=(::SharedTypes::v1_21_120::CameraAimAssistPresetDefinition const&);

    MCNAPI ::SharedTypes::v1_21_120::CameraAimAssistPresetDefinition&
    operator=(::SharedTypes::v1_21_120::CameraAimAssistPresetDefinition&&);

    MCNAPI bool operator==(::SharedTypes::v1_21_120::CameraAimAssistPresetDefinition const& rhs) const;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_21_120::CameraAimAssistPresetDefinition const&);

    MCNAPI void* $constructor(::SharedTypes::v1_21_120::CameraAimAssistPresetDefinition&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_120
