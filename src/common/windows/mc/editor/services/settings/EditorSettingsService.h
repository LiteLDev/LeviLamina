#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/ThemeSettingsColorKey.h"
#include "mc/editor/serviceproviders/EditorSettingsServiceProvider.h"
#include "mc/editor/services/IEditorService.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::PubSub { class Subscription; }
namespace Editor { class ServiceProviderCollection; }
namespace Editor::Network { class AudioSettingsChangedPayload; }
namespace Editor::Network { class GraphicsSettingsChangedPayload; }
namespace Editor::Network { class SpeedSettingsChangedPayload; }
namespace Editor::Network { class ThemeSettingsChangedPayload; }
namespace Editor::Network { class ThemeSettingsCurrentThemeChangedPayload; }
namespace Editor::Network { class ThemeSettingsNewThemeCreatedPayload; }
namespace Editor::Network { class ThemeSettingsThemeColorUpdatedPayload; }
namespace Editor::Network { class ThemeSettingsThemeDeletedPayload; }
namespace Editor::Settings { class Audio; }
namespace Editor::Settings { class Graphics; }
namespace Editor::Settings { class Speed; }
namespace Editor::Settings { class Theme; }
namespace Editor::Settings { struct AudioProps; }
namespace Editor::Settings { struct GraphicsProps; }
namespace Editor::Settings { struct SpeedProps; }
namespace Editor::Settings { struct ThemeProps; }
namespace Scripting { template <typename T0> class Result_deprecated; }
namespace mce { class Color; }
// clang-format on

namespace Editor::Services {

class EditorSettingsService : public ::Editor::Services::IEditorService,
                              public ::Editor::Services::EditorSettingsServiceProvider {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkb9031d;
    ::ll::UntypedStorage<8, 48> mUnk5aad19;
    ::ll::UntypedStorage<8, 8>  mUnk172d15;
    ::ll::UntypedStorage<8, 16> mUnkb43147;
    ::ll::UntypedStorage<8, 48> mUnkac4d1a;
    ::ll::UntypedStorage<8, 8>  mUnka672cc;
    ::ll::UntypedStorage<8, 16> mUnk22ce57;
    ::ll::UntypedStorage<8, 48> mUnk875f8b;
    ::ll::UntypedStorage<8, 8>  mUnk6af1c9;
    ::ll::UntypedStorage<8, 16> mUnkcdbaa4;
    ::ll::UntypedStorage<8, 48> mUnk25f663;
    ::ll::UntypedStorage<8, 16> mUnkcfb56e;
    ::ll::UntypedStorage<8, 48> mUnkd10d26;
    ::ll::UntypedStorage<8, 16> mUnk359476;
    ::ll::UntypedStorage<8, 48> mUnkdec274;
    ::ll::UntypedStorage<8, 16> mUnk609dd1;
    ::ll::UntypedStorage<8, 48> mUnkd5a88a;
    ::ll::UntypedStorage<8, 16> mUnkab9dd3;
    ::ll::UntypedStorage<8, 48> mUnk1d155a;
    ::ll::UntypedStorage<8, 8>  mUnk1727e9;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EditorSettingsService() /*override*/;

    virtual ::Scripting::Result_deprecated<void> init() /*override*/;

    virtual ::Scripting::Result_deprecated<void> quit() /*override*/;

    virtual ::Editor::Settings::Audio& getAudioSettings() /*override*/;

    virtual ::Editor::Settings::Audio const& getAudioSettings() const /*override*/;

    virtual ::Editor::Settings::Graphics& getGraphicsSettings() /*override*/;

    virtual ::Editor::Settings::Graphics const& getGraphicsSettings() const /*override*/;

    virtual ::Editor::Settings::Speed& getSpeedSettings() /*override*/;

    virtual ::Editor::Settings::Speed const& getSpeedSettings() const /*override*/;

    virtual ::Editor::Settings::Theme& getThemeSettings() /*override*/;

    virtual ::Editor::Settings::Theme const& getThemeSettings() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    listenForAudioSettingsChanged(::std::function<void(::Editor::Settings::AudioProps const&)> func) /*override*/;

    virtual ::Scripting::Result_deprecated<::Bedrock::PubSub::Subscription>
    listenForGraphicsSettingsChanged(::std::function<void(::Editor::Settings::GraphicsProps const&)> func) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    listenForSpeedSettingsChanged(::std::function<void(::Editor::Settings::SpeedProps const&)> func) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    listenForThemeSettingsChanged(::std::function<void(::Editor::Settings::ThemeProps const&)> func) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    listenForCurrentThemeChanged(::std::function<void(::std::string const&)> func) /*override*/;

    virtual ::Bedrock::PubSub::Subscription listenForNewThemeCreated(
        ::std::function<
            void(::std::string const&, ::std::optional<::std::string> const&, ::std::optional<::std::string> const&)>
            func
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription listenForThemeColorUpdated(
        ::std::function<void(::std::string const&, ::Editor::Settings::ThemeSettingsColorKey, ::mce::Color const&)> func
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    listenForThemeDeleted(::std::function<void(::std::string const&)> func) /*override*/;

    virtual void _handleAudioSettingsChangedPayload(::Editor::Network::AudioSettingsChangedPayload const& payload);

    virtual void
    _handleGraphicsSettingsChangedPayload(::Editor::Network::GraphicsSettingsChangedPayload const& payload);

    virtual void _handleSpeedSettingsChangedPayload(::Editor::Network::SpeedSettingsChangedPayload const& payload);

    virtual void _handleThemeSettingsChangedPayload(::Editor::Network::ThemeSettingsChangedPayload const& payload);

    virtual void _handleThemeSettingsCurrentThemeChangedPayload(
        ::Editor::Network::ThemeSettingsCurrentThemeChangedPayload const& payload
    );

    virtual void
    _handleThemeSettingsNewThemeCreatedPayload(::Editor::Network::ThemeSettingsNewThemeCreatedPayload const& payload);

    virtual void _handleThemeSettingsThemeColorUpdatedPayload(
        ::Editor::Network::ThemeSettingsThemeColorUpdatedPayload const& payload
    );

    virtual void
    _handleThemeSettingsThemeDeletedPayload(::Editor::Network::ThemeSettingsThemeDeletedPayload const& payload);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit EditorSettingsService(::Editor::ServiceProviderCollection& providers);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorSettingsService& operator=(EditorSettingsService const&);
    EditorSettingsService();
    EditorSettingsService(EditorSettingsService const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::ServiceProviderCollection& providers);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result_deprecated<void> $init();

    MCNAPI ::Scripting::Result_deprecated<void> $quit();

    MCNAPI ::Editor::Settings::Audio& $getAudioSettings();

    MCNAPI ::Editor::Settings::Audio const& $getAudioSettings() const;

    MCNAPI ::Editor::Settings::Graphics& $getGraphicsSettings();

    MCNAPI ::Editor::Settings::Graphics const& $getGraphicsSettings() const;

    MCNAPI ::Editor::Settings::Speed& $getSpeedSettings();

    MCNAPI ::Editor::Settings::Speed const& $getSpeedSettings() const;

    MCNAPI ::Editor::Settings::Theme& $getThemeSettings();

    MCNAPI ::Editor::Settings::Theme const& $getThemeSettings() const;

    MCNAPI ::Bedrock::PubSub::Subscription
    $listenForAudioSettingsChanged(::std::function<void(::Editor::Settings::AudioProps const&)> func);

    MCNAPI ::Scripting::Result_deprecated<::Bedrock::PubSub::Subscription>
    $listenForGraphicsSettingsChanged(::std::function<void(::Editor::Settings::GraphicsProps const&)> func);

    MCNAPI ::Bedrock::PubSub::Subscription
    $listenForSpeedSettingsChanged(::std::function<void(::Editor::Settings::SpeedProps const&)> func);

    MCNAPI ::Bedrock::PubSub::Subscription
    $listenForThemeSettingsChanged(::std::function<void(::Editor::Settings::ThemeProps const&)> func);

    MCNAPI ::Bedrock::PubSub::Subscription
    $listenForCurrentThemeChanged(::std::function<void(::std::string const&)> func);

    MCNAPI ::Bedrock::PubSub::Subscription $listenForNewThemeCreated(
        ::std::function<
            void(::std::string const&, ::std::optional<::std::string> const&, ::std::optional<::std::string> const&)>
            func
    );

    MCNAPI ::Bedrock::PubSub::Subscription $listenForThemeColorUpdated(
        ::std::function<void(::std::string const&, ::Editor::Settings::ThemeSettingsColorKey, ::mce::Color const&)> func
    );

    MCNAPI ::Bedrock::PubSub::Subscription $listenForThemeDeleted(::std::function<void(::std::string const&)> func);

    MCNAPI void $_handleAudioSettingsChangedPayload(::Editor::Network::AudioSettingsChangedPayload const& payload);

    MCNAPI void
    $_handleGraphicsSettingsChangedPayload(::Editor::Network::GraphicsSettingsChangedPayload const& payload);

    MCNAPI void $_handleSpeedSettingsChangedPayload(::Editor::Network::SpeedSettingsChangedPayload const& payload);

    MCNAPI void $_handleThemeSettingsChangedPayload(::Editor::Network::ThemeSettingsChangedPayload const& payload);

    MCNAPI void $_handleThemeSettingsCurrentThemeChangedPayload(
        ::Editor::Network::ThemeSettingsCurrentThemeChangedPayload const& payload
    );

    MCNAPI void
    $_handleThemeSettingsNewThemeCreatedPayload(::Editor::Network::ThemeSettingsNewThemeCreatedPayload const& payload);

    MCNAPI void $_handleThemeSettingsThemeColorUpdatedPayload(
        ::Editor::Network::ThemeSettingsThemeColorUpdatedPayload const& payload
    );

    MCNAPI void
    $_handleThemeSettingsThemeDeletedPayload(::Editor::Network::ThemeSettingsThemeDeletedPayload const& payload);
    // NOLINTEND
};

} // namespace Editor::Services
