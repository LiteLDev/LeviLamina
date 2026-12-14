#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"
#if defined(LL_PLAT_S)
#include "mc/server/editor/selection/INetworkPayload.h"
#endif

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Network {

class ThemeSettingsThemeDeletedPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::ThemeSettingsThemeDeletedPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk558620;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~ThemeSettingsThemeDeletedPayload() /*override*/ = default;
#endif

#if defined(LL_PLAT_C)
    virtual ~ThemeSettingsThemeDeletedPayload() /*override*/;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit ThemeSettingsThemeDeletedPayload(::std::string const& themeId);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ThemeSettingsThemeDeletedPayload() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ThemeSettingsThemeDeletedPayload& operator=(ThemeSettingsThemeDeletedPayload const&);
    ThemeSettingsThemeDeletedPayload(ThemeSettingsThemeDeletedPayload const&);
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
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Editor::Network
