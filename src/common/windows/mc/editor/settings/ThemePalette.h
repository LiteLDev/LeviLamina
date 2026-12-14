#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class HashedString;
namespace mce { class Color; }
// clang-format on

namespace Editor::Settings {

struct ThemePalette {
public:
    // ThemePalette inner types define
    using ColorPropMap = ::std::unordered_map<::HashedString, ::mce::Color>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48> mUnkc89d31;
    ::ll::UntypedStorage<8, 32> mUnk16a03e;
    ::ll::UntypedStorage<1, 1>  mUnkb61e79;
    ::ll::UntypedStorage<8, 48> mUnkf4527f;
    ::ll::UntypedStorage<8, 64> mUnk3afb1f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ThemePalette(::Editor::Settings::ThemePalette const&);

    MCNAPI ~ThemePalette();

    MCNAPI ::Editor::Settings::ThemePalette& operator=(::Editor::Settings::ThemePalette const&);

    MCNAPI ::Editor::Settings::ThemePalette& operator=(::Editor::Settings::ThemePalette&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ThemePalette();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::HashedString const& DARK_THEME_ID();

    MCNAPI static ::HashedString const& HIGH_CONTRAST_THEME_ID();

    MCNAPI static ::HashedString const& LIGHT_THEME_ID();

    MCNAPI static ::HashedString const& REDSTONE_THEME_ID();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::Settings::ThemePalette const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::Settings
