#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/controls/UISoundPlayer.h"

// auto generated forward declare list
// clang-format off
class IMinecraftGame;
// clang-format on

class MinecraftUISoundPlayer : public ::UISoundPlayer {
public:
    // member variables
    // NOLINTBEGIN
    ::IMinecraftGame& mMinecraft;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MinecraftUISoundPlayer() /*override*/;

    virtual void play(::std::string const& name, float volume, float pitch) const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit MinecraftUISoundPlayer(::IMinecraftGame& mc);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit MinecraftUISoundPlayer(::IMinecraftGame& mc);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MinecraftUISoundPlayer& operator=(MinecraftUISoundPlayer const&);
    MinecraftUISoundPlayer();
    MinecraftUISoundPlayer(MinecraftUISoundPlayer const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::IMinecraftGame& mc);
#endif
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
    MCNAPI void $play(::std::string const& name, float volume, float pitch) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
