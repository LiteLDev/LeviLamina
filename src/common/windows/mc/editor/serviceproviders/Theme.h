#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/ThemeSettingsColorKey.h"

// auto generated forward declare list
// clang-format off
class HashedString;
namespace Editor::Settings { struct ThemePalette; }
namespace Editor::Settings { struct ThemeProps; }
namespace Scripting { struct Error; }
namespace Scripting { template <typename T0> class Result_deprecated; }
namespace cereal { struct ReflectionCtx; }
namespace mce { class Color; }
// clang-format on

namespace Editor::Settings {

class Theme {
public:
    // Theme inner types define
    using CompleteSyncCallback = ::std::function<void(::Editor::Settings::ThemeProps const&)>;

    using OnCurrentThemeChangeCallback = ::std::function<void(::std::string const&)>;

    using OnNewThemeCreatedCallback = ::std::function<
        void(::std::string const&, ::std::optional<::std::string> const&, ::std::optional<::std::string> const&)>;

    using OnThemeColorUpdatedCallback =
        ::std::function<void(::std::string const&, ::Editor::Settings::ThemeSettingsColorKey, ::mce::Color const&)>;

    using OnThemeDeletedCallback = ::std::function<void(::std::string const&)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 176> mUnk687524;
    ::ll::UntypedStorage<8, 64>  mUnk3a5db6;
    ::ll::UntypedStorage<8, 64>  mUnka63a2f;
    ::ll::UntypedStorage<8, 64>  mUnk419779;
    ::ll::UntypedStorage<8, 64>  mUnk9c74c3;
    ::ll::UntypedStorage<8, 64>  mUnk81a00f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Theme(
        ::std::function<void(::Editor::Settings::ThemeProps const&)> fullSyncCallback,
        ::std::function<void(::std::string const&)>                  onCurrentThemeChangeCallback,
        ::std::function<
            void(::std::string const&, ::std::optional<::std::string> const&, ::std::optional<::std::string> const&)>
            onNewThemeCreatedCallback,
        ::std::function<void(::std::string const&, ::Editor::Settings::ThemeSettingsColorKey, ::mce::Color const&)>
                                                    onThemeColorUpdatedCallback,
        ::std::function<void(::std::string const&)> onThemeDeletedCallback
    );

    MCNAPI ~Theme();

    MCNAPI ::Scripting::Result_deprecated<void> addNewTheme(
        ::std::string const&                  id,
        ::std::optional<::std::string> const& name,
        ::std::optional<::std::string> const& sourceThemeId,
        bool                                  notifyUpdate
    );

    MCNAPI bool canThemeBeModified(::std::string const& id) const;

    MCNAPI ::Scripting::Result_deprecated<void> deleteTheme(::std::string const& id, bool notifyUpdate);

#if defined(LL_PLAT_C)
    MCNAPI ::std::unordered_map<::HashedString, ::Editor::Settings::ThemePalette> getAllThemesMap() const;
#endif

    MCNAPI ::std::optional<::Editor::Settings::ThemePalette> getThemeColors(::std::string const& id) const;

    MCNAPI ::Scripting::Result_deprecated<::std::string> getThemeName(::std::string const& id) const;

#if defined(LL_PLAT_C)
    MCNAPI ::Scripting::Result_deprecated<::Editor::Settings::ThemePalette>
    getThemePalette(::std::string const& id) const;
#endif

    MCNAPI ::mce::Color const& resolveColorKey(::Editor::Settings::ThemeSettingsColorKey key) const;

    MCNAPI ::Scripting::Result_deprecated<void> setCurrentTheme(::std::string const& id, bool notifyUpdate);

    MCNAPI ::Scripting::Result_deprecated<void> setThemeName(::std::string const& id, ::std::string const& name);

    MCNAPI void updateSettings(::Editor::Settings::ThemeProps const& props, bool notifyUpdate);

    MCNAPI ::Scripting::Result_deprecated<void> updateThemeColor(
        ::std::string const&                      id,
        ::Editor::Settings::ThemeSettingsColorKey key,
        ::mce::Color const&                       newColor,
        bool                                      notifyUpdate
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Theme& operator=(Theme const&);
    Theme();
    Theme(Theme const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::unordered_map<::HashedString, ::mce::Color>
    _cloneThemeColorProps(::std::unordered_map<::HashedString, ::mce::Color> colorProps);

    MCNAPI static ::Scripting::Error _getAttemptingToModifyBuiltInThemeError(::std::string const& themeId);

    MCNAPI static ::std::unordered_map<::HashedString, ::Editor::Settings::ThemePalette> _getDefaultThemesMap();

    MCNAPI static ::Scripting::Error _getThemeDoesNotExistError(::std::string const& themeId, bool isCustom);

    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::function<void(::Editor::Settings::ThemeProps const&)> fullSyncCallback,
        ::std::function<void(::std::string const&)>                  onCurrentThemeChangeCallback,
        ::std::function<
            void(::std::string const&, ::std::optional<::std::string> const&, ::std::optional<::std::string> const&)>
            onNewThemeCreatedCallback,
        ::std::function<void(::std::string const&, ::Editor::Settings::ThemeSettingsColorKey, ::mce::Color const&)>
                                                    onThemeColorUpdatedCallback,
        ::std::function<void(::std::string const&)> onThemeDeletedCallback
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::Settings
