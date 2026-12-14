#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class HashedString;
namespace Editor::Settings { struct ThemePalette; }
// clang-format on

namespace Editor::Settings {

struct ThemeProps {
public:
    // ThemeProps inner types define
    using ThemesMap = ::std::unordered_map<::HashedString, ::Editor::Settings::ThemePalette>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 64> mUnk924051;
    ::ll::UntypedStorage<8, 64> mUnk9fcb5e;
    ::ll::UntypedStorage<8, 48> mUnk57ff1c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ThemeProps();

    MCNAPI void operator=(::Editor::Settings::ThemeProps const& other);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ThemeProps();
    ThemeProps(ThemeProps const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::Settings
