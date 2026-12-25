#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/GameType.h"

// auto generated forward declare list
// clang-format off
struct PingedCompatibleServer;
// clang-format on

namespace OreUI {

struct LanWorld {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string id;
    ::std::string name;
    ::std::string ownerName;
    ::std::string address;
    int           port;
    ::GameType    gameMode;
    bool          isHardcore;
    int           playerCount;
    int           capacity;
    ::std::string version;
    bool          isEditorWorld;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~LanWorld();

#if defined(LL_PLAT_C)
    MCNAPI ::OreUI::LanWorld& operator=(::OreUI::LanWorld&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit LanWorld(::PingedCompatibleServer const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    LanWorld& operator=(LanWorld const&);
    LanWorld();
    LanWorld(LanWorld const&);
#endif

#if defined(LL_PLAT_A)
    LanWorld();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace OreUI
