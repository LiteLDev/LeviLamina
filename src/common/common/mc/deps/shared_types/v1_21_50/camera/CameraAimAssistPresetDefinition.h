#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/util/Reference.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

namespace SharedTypes::v1_21_50 {

struct CameraAimAssistPresetDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                        mIdentifier;
    ::std::vector<::SharedTypes::Reference<(::SharedTypes::AssetType)-1>> mExclusionList;
    ::std::vector<::SharedTypes::Reference<(::SharedTypes::AssetType)10>> mLiquidTargetingList;
    ::std::unordered_map<
        ::SharedTypes::Reference<(::SharedTypes::AssetType)10>,
        ::SharedTypes::Reference<(::SharedTypes::AssetType)6>>
                                                   mItemSettings;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mDefaultItemSettings;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mHandSettings;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI CameraAimAssistPresetDefinition(::SharedTypes::v1_21_50::CameraAimAssistPresetDefinition const&);

    MCNAPI ~CameraAimAssistPresetDefinition();

    MCNAPI ::SharedTypes::v1_21_50::CameraAimAssistPresetDefinition&
    operator=(::SharedTypes::v1_21_50::CameraAimAssistPresetDefinition const&);

    MCNAPI ::SharedTypes::v1_21_50::CameraAimAssistPresetDefinition&
    operator=(::SharedTypes::v1_21_50::CameraAimAssistPresetDefinition&&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_21_50::CameraAimAssistPresetDefinition const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_50
