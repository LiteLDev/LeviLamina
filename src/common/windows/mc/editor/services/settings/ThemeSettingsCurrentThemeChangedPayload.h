#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"
#include "mc/server/editor/selection/INetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Network {

class ThemeSettingsCurrentThemeChangedPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::ThemeSettingsCurrentThemeChangedPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk546568;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ThemeSettingsCurrentThemeChangedPayload() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit ThemeSettingsCurrentThemeChangedPayload(::std::string const& themeId);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ThemeSettingsCurrentThemeChangedPayload() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ThemeSettingsCurrentThemeChangedPayload& operator=(ThemeSettingsCurrentThemeChangedPayload const&);
    ThemeSettingsCurrentThemeChangedPayload(ThemeSettingsCurrentThemeChangedPayload const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string const& themeId);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Editor::Network
