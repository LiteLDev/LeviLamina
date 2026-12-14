#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/settings/Component.h"
#include "mc/client/settings/ComponentState.h"

namespace Settings {

class TextComponent : public ::Settings::Component<::Settings::TextComponent> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~TextComponent() /*override*/;

    virtual ::Settings::ComponentState getDefaultState() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TextComponent(::std::string_view id, ::std::string_view name, ::std::optional<::std::string> description);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TextComponent(::Settings::TextComponent const&) = default;

    TextComponent(::Settings::TextComponent&&) = default;

    ::Settings::TextComponent& operator=(::Settings::TextComponent const&) = default;

    ::Settings::TextComponent& operator=(::Settings::TextComponent&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TextComponent();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(::std::string_view id, ::std::string_view name, ::std::optional<::std::string> description);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Settings::ComponentState $getDefaultState() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Settings
