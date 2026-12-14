#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/InteractiveToolError.h"

// auto generated forward declare list
// clang-format off
namespace Editor::InteractiveTools { struct FloodEntry; }
namespace Editor::InteractiveTools { struct FloodOperationMetadata; }
// clang-format on

namespace Editor::InteractiveTools {

class FloodEntryOrderValidator {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 64> mUnk286ef3;
    ::ll::UntypedStorage<8, 64> mUnk9f3a94;
    ::ll::UntypedStorage<1, 1>  mUnk4cf831;
    ::ll::UntypedStorage<4, 4>  mUnk6b0f9e;
    ::ll::UntypedStorage<4, 4>  mUnkb52571;
    ::ll::UntypedStorage<4, 4>  mUnk649325;
    ::ll::UntypedStorage<4, 4>  mUnkddd53b;
    ::ll::UntypedStorage<4, 4>  mUnk8ed21b;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit FloodEntryOrderValidator(::Editor::InteractiveTools::FloodOperationMetadata const& metadata);

    MCNAPI ~FloodEntryOrderValidator();

    MCNAPI ::Editor::InteractiveTools::InteractiveToolError
    add(::Editor::InteractiveTools::FloodEntry const& entry, uint index);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FloodEntryOrderValidator& operator=(FloodEntryOrderValidator const&);
    FloodEntryOrderValidator();
    FloodEntryOrderValidator(FloodEntryOrderValidator const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::InteractiveTools::FloodOperationMetadata const& metadata);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::InteractiveTools
