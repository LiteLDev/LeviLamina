#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/util/Reference.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_21_120 {

struct CameraAimAssistPresetExclusionDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::SharedTypes::Reference<(::SharedTypes::AssetType)0>> mBlockExclusionList;
    ::std::vector<::SharedTypes::Reference<(::SharedTypes::AssetType)1>> mActorExclusionList;
    ::std::vector<::std::string>                                         mBlockTagExclusionList;
    ::std::vector<::std::string>                                         mEntityTypeFamilyExclusionList;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI
    CameraAimAssistPresetExclusionDefinition(::SharedTypes::v1_21_120::CameraAimAssistPresetExclusionDefinition const&);

    MCNAPI ~CameraAimAssistPresetExclusionDefinition();

    MCNAPI bool operator==(::SharedTypes::v1_21_120::CameraAimAssistPresetExclusionDefinition const& rhs) const;

#if defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v1_21_120::CameraAimAssistPresetExclusionDefinition&
    operator=(::SharedTypes::v1_21_120::CameraAimAssistPresetExclusionDefinition&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CameraAimAssistPresetExclusionDefinition& operator=(CameraAimAssistPresetExclusionDefinition const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_21_120::CameraAimAssistPresetExclusionDefinition const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_120
