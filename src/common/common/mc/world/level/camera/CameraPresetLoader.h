#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/molang/MolangVersion.h"

// auto generated forward declare list
// clang-format off
class LinkedAssetValidator;
namespace cereal { struct ReflectionCtx; }
// clang-format on

class CameraPresetLoader {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(264, 240)> mUnkada3dd;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CameraPresetLoader(
        ::MolangVersion,
        ::cereal::ReflectionCtx const&,
        ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> const
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CameraPresetLoader& operator=(CameraPresetLoader const&);
    CameraPresetLoader();
    // NOLINTEND
};
