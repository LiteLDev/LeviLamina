#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/input/GamepadMode.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class ViewInputHandler; }
// clang-format on

namespace OreUI {

class BedrockInputSource : public ::ll::IndirectReturn<BedrockInputSource> {
public:
    // member variables
    // NOLINTBEGIN
    bool mIgnoreBedrockInput;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit BedrockInputSource(bool ignoreBedrockInput);

    MCNAPI ~BedrockInputSource();
#endif

#if defined(LL_PLAT_C)
    MCNAPI void handleInput(::OreUI::ViewInputHandler& inputHandler, ::OreUI::GamepadMode gamepadMode);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void handleInput(::OreUI::ViewInputHandler& inputHandler, ::OreUI::GamepadMode const gamepadMode);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit BedrockInputSource(bool ignoreBedrockInput);
#endif

    BedrockInputSource(::OreUI::BedrockInputSource const&) = default;

    BedrockInputSource(::OreUI::BedrockInputSource&&) = default;

#if defined(LL_PLAT_C)
    ~BedrockInputSource() = default;
#endif

    ::OreUI::BedrockInputSource operator=(::OreUI::BedrockInputSource&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BedrockInputSource& operator=(BedrockInputSource const&);
    BedrockInputSource();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(bool ignoreBedrockInput);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace OreUI
