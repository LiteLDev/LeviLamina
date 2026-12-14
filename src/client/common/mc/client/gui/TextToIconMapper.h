#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/input/InputMode.h"
#include "mc/input/NewInteractionModel.h"

// auto generated forward declare list
// clang-format off
class RemappingLayout;
// clang-format on

class TextToIconMapper : public ::Bedrock::EnableNonOwnerReferences {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<int, ::std::string>           mGamepadIconMap;
    ::std::unordered_map<int, ::std::string>           mGamepadTipsIconMap;
    ::std::unordered_map<::std::string, ::std::string> mTouchIconMap;
    ::std::unordered_map<::std::string, ::std::string> mTouchCrossairIconMap;
    ::std::unordered_map<::std::string, ::std::string> mTouchClassicIconMap;
    ::std::string                                      mGamepadPrefix;
    ::std::string                                      mGamepadTipsPrefix;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~TextToIconMapper() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TextToIconMapper();

    MCNAPI void _init();

    MCNAPI bool
    _trySwapGamepadButtonInPlace(::std::string& button, int gamepadButton1, int gamepadButton2, bool isGameTip) const;

#if defined(LL_PLAT_C)
    MCNAPI void preprocessText(
        ::std::string&        text,
        ::RemappingLayout*    layout,
        ::InputMode           mode,
        bool const            swapGamepadButtonsAB,
        bool const            swapGamepadButtonsXY,
        ::NewInteractionModel interactionModel,
        bool                  isGameTip
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void preprocessText(
        ::std::string&              text,
        ::RemappingLayout*          layout,
        ::InputMode                 mode,
        bool const                  swapGamepadButtonsAB,
        bool const                  swapGamepadButtonsXY,
        ::NewInteractionModel const interactionModel,
        bool                        isGameTip
    );
#endif

    MCNAPI ::std::string remapGamepadIcon(int key, bool isGameTip) const;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
