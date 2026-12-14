#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/editor/ThemeSettingsColorKey.h"

// auto generated forward declare list
// clang-format off
class IClientInstance;
namespace Editor::Services { class EditorPersistenceServiceProvider; }
namespace Editor::Services { class EditorSettingsServiceProvider; }
namespace Editor::Settings { struct ThemePalette; }
namespace Editor::Settings { struct ThemeProps; }
namespace mce { class Color; }
// clang-format on

namespace OreUI {

class EditorSettingsFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::EditorSettingsFacet> {
public:
    // EditorSettingsFacet inner types define
    enum class EditorOperatorType : int {
        None   = 0,
        Create = 1,
        Move   = 2,
        Resize = 3,
        Rotate = 4,
        Stroke = 5,
        Count  = 6,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::PubSub::Subscription                                        mSettingsChangedEventSub;
    ::Bedrock::PubSub::Subscription                                        mNewThemeCreatedEventSub;
    ::Bedrock::PubSub::Subscription                                        mThemeColorUpdatedEventSub;
    ::Bedrock::PubSub::Subscription                                        mThemeDeletedEventSub;
    ::Bedrock::PubSub::Subscription                                        mCurrentThemeChangedEventSub;
    ::Bedrock::NotNullNonOwnerPtr<::IClientInstance>                       mClient;
    bool                                                                   mIsDirty;
    ::std::string                                                          mCurrentThemeId;
    int                                                                    mFontZoom;
    bool                                                                   mIsEditorModeActive;
    ::std::string                                                          mCurrentToolId;
    ::OreUI::EditorSettingsFacet::EditorOperatorType                       mCurrentOperatorType;
    ::std::unordered_map<::HashedString, ::Editor::Settings::ThemePalette> mThemesMap;
    ::std::unordered_map<::std::string, ::std::string>                     mUISettings;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EditorSettingsFacet() /*override*/;

    virtual bool update() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit EditorSettingsFacet(::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const& client);

    MCNAPI ::Editor::Services::EditorPersistenceServiceProvider* _getEditorPersistenceProvider();

    MCNAPI ::Editor::Services::EditorSettingsServiceProvider* _getEditorSettingsProvider();

    MCNAPI void _handleCurrentThemeChanged(::std::string const& newThemeId);

    MCNAPI void _handleNewThemeCreated(::std::string const& newThemeId);

    MCNAPI void _handleThemeColorUpdated(
        ::std::string const&                      themeId,
        ::Editor::Settings::ThemeSettingsColorKey key,
        ::mce::Color const&                       color
    );

    MCNAPI void _handleThemeDeleted(::std::string const& newThemeId);

    MCNAPI void _handleThemeSettingsChanged(::Editor::Settings::ThemeProps const& themeProp);

    MCNAPI void _saveSettings();

    MCNAPI void addNewTheme(
        ::std::string&                  themeId,
        ::std::optional<::std::string>& name,
        ::std::optional<::std::string>& sourceThemeId
    );

    MCNAPI void deleteTheme(::std::string& id);

    MCNAPI ::std::string const& getCurrentThemeId() const;

    MCNAPI int getFontZoom() const;

    MCNAPI ::std::string getKey(::std::string const& key) const;

    MCNAPI ::OreUI::EditorSettingsFacet::EditorOperatorType getSelectedOperator() const;

    MCNAPI ::std::string const& getSelectedTool() const;

    MCNAPI ::std::unordered_map<::HashedString, ::Editor::Settings::ThemePalette> const& getThemesMap() const;

    MCNAPI bool hasKey(::std::string const& key) const;

    MCNAPI void setCurrentThemeId(::std::string const& themeId);

    MCNAPI void setFontZoom(int fontZoom);

    MCNAPI void setKey(::std::string const& key, ::std::string const& value);

    MCNAPI void setKeys(::std::unordered_map<::std::string, ::std::string> const& entries);

    MCNAPI void setSelectedOperator(::OreUI::EditorSettingsFacet::EditorOperatorType operatorType);

    MCNAPI void setSelectedTool(::std::string const& toolId);

    MCNAPI void updateThemeColor(::std::string& id, ::std::string& key, ::mce::Color newColor);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorSettingsFacet();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const& client);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $update();
    // NOLINTEND
};

} // namespace OreUI
