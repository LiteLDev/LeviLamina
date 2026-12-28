#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/client/input/ButtonIndiciesEnum.h"
#endif
#include "mc/client/input/IconSize.h"
#include "mc/client/input/RemappingLayout.h"
#if defined(LL_PLAT_A)
#include "mc/client/input/TriggerIndiciesEnum.h"
#endif
#include "mc/deps/input/enums/RawInputType.h"

// auto generated forward declare list
// clang-format off
class Keymapping;
// clang-format on

class GamePadRemappingLayout : public ::RemappingLayout {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string_view mControllerIconPath;
    bool               mGamepadButtonsXYAreSwapped;
    bool               mGamepadButtonsABAreSwapped;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~GamePadRemappingLayout() /*override*/;

    virtual void setMappingWithRawInput(::std::string const& action, int key, ::RawInputType type) /*override*/;

    virtual ::std::string getMappedKeyName(int key) const /*override*/;

    virtual ::std::string getMappedKeyName(int key, bool checkUserConfiguredSwap) const /*override*/;

    virtual ::std::string getMappedKeyName(::Keymapping const& keyMapping) const /*override*/;

    virtual ::std::string getSaveString(::std::string const& action) const /*override*/;

    virtual int getAdjustedKey(int key) const /*override*/;

    virtual ::std::string getKeySpriteLocation(
        int        key,
        bool       checkUserConfiguredSwap,
        bool       checkPlatformButtonSwapping,
        ::IconSize iconSize
    ) const /*override*/;

    virtual ::std::string getKeySpriteLocation(::Keymapping const& keyMapping) const /*override*/;

    virtual int _rawKeyToKey(int rawInputKey, ::RawInputType rawInputType) const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI GamePadRemappingLayout(bool swapAB, bool swapXY);

    MCNAPI ::std::string _getKeySpriteLocationInternal(
        int        key,
        bool       checkUserConfiguredButtonSwapping,
        bool       checkPlatformButtonSwapping,
        ::IconSize iconSize
    ) const;

    MCNAPI ::std::string const _getMappedKeyNameInternal(int key, bool checkUserConfiguredButtonSwapping) const;

    MCNAPI void _swapGamepadKeyBindings(int key1, int key2);

#if defined(LL_PLAT_A)
    MCNAPI ::std::string getKeySpriteLocation(
        ::ButtonIndiciesEnum button,
        bool                 checkUserConfiguredSwap,
        bool                 checkPlatformSwap,
        ::IconSize           iconSize
    ) const;

    MCNAPI ::std::string getKeySpriteLocation(::TriggerIndiciesEnum trigger) const;
#endif

    MCNAPI ::std::string getKeySpriteName(int key, bool checkPlatformButtonSwapping) const;

    MCNAPI ::std::string getKeyTextName(int key, bool checkUserConfiguredButtonSwapping) const;

#if defined(LL_PLAT_A)
    MCNAPI ::ButtonIndiciesEnum getMappedButtonIndicie(int key) const;

    MCNAPI void setGamepadButtonsABAreSwapped(bool swapAB);

    MCNAPI void setGamepadButtonsXYAreSwapped(bool swapXY);

    MCNAPI void swapGamepadButtonKeyBindings(::ButtonIndiciesEnum button1, ::ButtonIndiciesEnum button2);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GamePadRemappingLayout();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(bool swapAB, bool swapXY);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $setMappingWithRawInput(::std::string const& action, int key, ::RawInputType type);

    MCNAPI ::std::string $getMappedKeyName(int key) const;

    MCNAPI ::std::string $getMappedKeyName(int key, bool checkUserConfiguredSwap) const;

    MCNAPI ::std::string $getMappedKeyName(::Keymapping const& keyMapping) const;

    MCNAPI ::std::string $getSaveString(::std::string const& action) const;

    MCNAPI int $getAdjustedKey(int key) const;

    MCNAPI ::std::string $getKeySpriteLocation(
        int        key,
        bool       checkUserConfiguredSwap,
        bool       checkPlatformButtonSwapping,
        ::IconSize iconSize
    ) const;

    MCNAPI ::std::string $getKeySpriteLocation(::Keymapping const& keyMapping) const;

    MCNAPI int $_rawKeyToKey(int rawInputKey, ::RawInputType rawInputType) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
