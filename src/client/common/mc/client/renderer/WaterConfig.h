#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/EditorRenderingModifiableConfig.h"
#include "mc/client/renderer/RenderingResourcePackJsonConfig.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class HashedString;
class IMinecraftEventing;
class LinkedAssetValidator;
#if defined(LL_PLAT_C)
class LocalPlayer;
#endif
class ResourcePackManager;
class SemVersion;
class SemVersionConstant;
#if defined(LL_PLAT_C)
namespace Editor::Services { class ClientDataTransferServiceProvider; }
#endif
namespace Puv { class LoadResultAny; }
#if defined(LL_PLAT_C)
namespace Scripting { template <typename T0> class Result_deprecated; }
#endif
namespace cereal { struct ReflectionCtx; }
#if defined(LL_PLAT_A)
namespace dragon::framerenderer::modules::water { struct WaterEnabledFeatures; }
#endif
namespace dragon::framerenderer::modules::water { struct WaterParameters; }
namespace mce { class TextureGroup; }
namespace mce::framebuilder { struct CausticsParameters; }
namespace mce::framebuilder { struct WaterSurfaceParameters; }
// clang-format on

class WaterConfig : public ::RenderingResourcePackJsonConfig, public ::EditorRenderingModifiableConfig {
public:
    // WaterConfig inner types declare
    // clang-format off
    struct CausticsTexture;
    struct WaterConfigSettingsV0;
    struct WaterConfigSettingsV1;
    struct WaterConfigSettingsV2;
    struct WaterConfigSettingsV3;
    struct WaterConfigSettingsV4;
    // clang-format on

    // WaterConfig inner types define
    using WaterConfigSettings = ::WaterConfig::WaterConfigSettingsV4;

    struct CausticsTexture {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 16> mUnkae8ef9;
        ::ll::UntypedStorage<4, 4>  mUnk188873;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        CausticsTexture& operator=(CausticsTexture const&);
        CausticsTexture();
#endif
        // NOLINTEND
    };

    struct WaterConfigSettingsV0 {
    public:
        // WaterConfigSettingsV0 inner types declare
        // clang-format off
        struct WaterSettings;
        // clang-format on

        // WaterConfigSettingsV0 inner types define
        struct WaterSettings {
        public:
            // WaterSettings inner types declare
            // clang-format off
            struct PSY;
            struct WaterDescription;
            struct Waves;
            // clang-format on

            // WaterSettings inner types define
            struct PSY {
            public:
                // member variables
                // NOLINTBEGIN
                ::ll::UntypedStorage<4, 8> mUnk877f94;
                ::ll::UntypedStorage<4, 8> mUnk6217ed;
                ::ll::UntypedStorage<4, 8> mUnk44d5f2;
                // NOLINTEND

            public:
                // prevent constructor by default
                // NOLINTBEGIN
#if defined(LL_PLAT_C)
                PSY& operator=(PSY const&);
                PSY();
#endif
                // NOLINTEND
            };

            struct WaterDescription {
            public:
                // member variables
                // NOLINTBEGIN
                ::ll::UntypedStorage<8, LL_PLATVAL_SC(24, 32)> mUnk5a007a;
                // NOLINTEND

            public:
                // member functions
                // NOLINTBEGIN
#if defined(LL_PLAT_C)
                MCNAPI ~WaterDescription();
#endif
                // NOLINTEND

            public:
                // special member functions without symbols
                // NOLINTBEGIN
                WaterDescription() = default;
                // NOLINTEND

            public:
                // prevent constructor by default
                // NOLINTBEGIN
#if defined(LL_PLAT_C)
                WaterDescription& operator=(WaterDescription const&);
                WaterDescription(WaterDescription const&);
#endif
                // NOLINTEND

            public:
                // destructor thunk
                // NOLINTBEGIN
#if defined(LL_PLAT_C)
                MCNAPI void $destructor();
#endif
                // NOLINTEND
            };

            struct Waves {
            public:
                // member variables
                // NOLINTBEGIN
                ::ll::UntypedStorage<1, 2> mUnk27352b;
                ::ll::UntypedStorage<4, 8> mUnk6cc13a;
                ::ll::UntypedStorage<4, 8> mUnk7abb70;
                ::ll::UntypedStorage<4, 8> mUnke13b76;
                ::ll::UntypedStorage<4, 8> mUnk98d9b0;
                ::ll::UntypedStorage<4, 8> mUnkbb3f76;
                ::ll::UntypedStorage<4, 8> mUnk1c681d;
                ::ll::UntypedStorage<4, 8> mUnkc83b10;
                ::ll::UntypedStorage<4, 8> mUnka3c33b;
                ::ll::UntypedStorage<4, 8> mUnkd6e44d;
                ::ll::UntypedStorage<4, 8> mUnk83c043;
                // NOLINTEND

            public:
                // prevent constructor by default
                // NOLINTBEGIN
#if defined(LL_PLAT_C)
                Waves& operator=(Waves const&);
                Waves();
#endif
                // NOLINTEND
            };

        public:
            // member variables
            // NOLINTBEGIN
            ::ll::UntypedStorage<8, LL_PLATVAL_SC(32, 40)> mUnk133d42;
            ::ll::UntypedStorage<4, 28>                    mUnkb8b26e;
            ::ll::UntypedStorage<4, 88>                    mUnk177b05;
            // NOLINTEND

        public:
            // special member functions without symbols
            // NOLINTBEGIN
            WaterSettings() = default;
            // NOLINTEND

        public:
            // prevent constructor by default
            // NOLINTBEGIN
#if defined(LL_PLAT_C)
            WaterSettings& operator=(WaterSettings const&);
#endif
            // NOLINTEND
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_SC(24, 32)>   mUnk8d359b;
        ::ll::UntypedStorage<8, LL_PLATVAL_SC(160, 168)> mUnkffc1c6;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~WaterConfigSettingsV0();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        WaterConfigSettingsV0& operator=(WaterConfigSettingsV0 const&);
        WaterConfigSettingsV0();
        WaterConfigSettingsV0(WaterConfigSettingsV0 const&);
        // NOLINTEND

    public:
        // static variables
        // NOLINTBEGIN
        MCNAPI static ::SemVersionConstant const& VERSION();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct WaterConfigSettingsV1 {
    public:
        // WaterConfigSettingsV1 inner types declare
        // clang-format off
        struct WaterSurfaceParametersBase;
        struct WaterSurfaceParameters;
        struct WaterSettings;
        // clang-format on

        // WaterConfigSettingsV1 inner types define
#if defined(LL_PLAT_C)
        using PSY = ::WaterConfig::WaterConfigSettingsV0::WaterSettings::PSY;

        using WaterDescription = ::WaterConfig::WaterConfigSettingsV0::WaterSettings::WaterDescription;
#endif

        struct WaterSurfaceParametersBase {
        public:
            // member variables
            // NOLINTBEGIN
            ::ll::UntypedStorage<1, 2> mUnk2df1d7;
            ::ll::UntypedStorage<4, 8> mUnke38caf;
            ::ll::UntypedStorage<4, 8> mUnk48bc8f;
            ::ll::UntypedStorage<4, 8> mUnk3d1cf5;
            ::ll::UntypedStorage<4, 8> mUnk3900db;
            ::ll::UntypedStorage<4, 8> mUnkc46e16;
            ::ll::UntypedStorage<4, 8> mUnk1abe1b;
            ::ll::UntypedStorage<4, 8> mUnk4a2e1b;
            ::ll::UntypedStorage<4, 8> mUnk3bad06;
            ::ll::UntypedStorage<4, 8> mUnkf0c945;
            ::ll::UntypedStorage<4, 8> mUnk749d85;
            // NOLINTEND

        public:
            // prevent constructor by default
            // NOLINTBEGIN
#if defined(LL_PLAT_C)
            WaterSurfaceParametersBase& operator=(WaterSurfaceParametersBase const&);
            WaterSurfaceParametersBase();
#endif
            // NOLINTEND
        };

        struct WaterSurfaceParameters : public ::WaterConfig::WaterConfigSettingsV1::WaterSurfaceParametersBase {
        public:
            // member variables
            // NOLINTBEGIN
            ::ll::UntypedStorage<4, 8> mUnk35d92c;
            // NOLINTEND

        public:
            // prevent constructor by default
            // NOLINTBEGIN
#if defined(LL_PLAT_C)
            WaterSurfaceParameters& operator=(WaterSurfaceParameters const&);
            WaterSurfaceParameters();
#endif
            // NOLINTEND
        };

        struct WaterSettings {
        public:
            // WaterSettings inner types declare
            // clang-format off
            struct CausticsParameters;
            // clang-format on

            // WaterSettings inner types define
            struct CausticsParameters {
            public:
                // member variables
                // NOLINTBEGIN
                ::ll::UntypedStorage<8, LL_PLATVAL_SC(32, 40)> mUnka8c6f1;
                ::ll::UntypedStorage<4, 8>                     mUnk9cb292;
                ::ll::UntypedStorage<4, 8>                     mUnkccd60d;
                ::ll::UntypedStorage<4, 8>                     mUnk1ee612;
                ::ll::UntypedStorage<1, 2>                     mUnka3b21b;
                // NOLINTEND

            public:
                // member functions
                // NOLINTBEGIN
#if defined(LL_PLAT_C)
                MCNAPI ~CausticsParameters();
#endif
                // NOLINTEND

            public:
                // prevent constructor by default
                // NOLINTBEGIN
#if defined(LL_PLAT_C)
                CausticsParameters& operator=(CausticsParameters const&);
                CausticsParameters();
                CausticsParameters(CausticsParameters const&);
#endif
                // NOLINTEND

            public:
                // destructor thunk
                // NOLINTBEGIN
#if defined(LL_PLAT_C)
                MCNAPI void $destructor();
#endif
                // NOLINTEND
            };

        public:
            // member variables
            // NOLINTBEGIN
            ::ll::UntypedStorage<8, LL_PLATVAL_SC(32, 40)> mUnka85e0e;
            ::ll::UntypedStorage<4, 28>                    mUnk6d34a5;
            ::ll::UntypedStorage<8, LL_PLATVAL_SC(72, 80)> mUnk5305fb;
            ::ll::UntypedStorage<4, 96>                    mUnk148ceb;
            // NOLINTEND

        public:
            // member functions
            // NOLINTBEGIN
#if defined(LL_PLAT_C)
            MCNAPI ~WaterSettings();

            MCNAPI ::WaterConfig::WaterConfigSettingsV1::WaterSettings&
            operator=(::WaterConfig::WaterConfigSettingsV1::WaterSettings const&);
#endif

#if defined(LL_PLAT_A)
            MCNAPI WaterSettings(::WaterConfig::WaterConfigSettingsV1::WaterSettings const&);
#endif
            // NOLINTEND

        public:
            // special member functions without symbols
            // NOLINTBEGIN
            WaterSettings() = default;
            // NOLINTEND

        public:
            // prevent constructor by default
            // NOLINTBEGIN
#if defined(LL_PLAT_C)
            WaterSettings(WaterSettings const&);
#endif

#if defined(LL_PLAT_A)
            WaterSettings& operator=(WaterSettings const&);
#endif
            // NOLINTEND

        public:
            // constructor thunks
            // NOLINTBEGIN
#if defined(LL_PLAT_A)
            MCNAPI void* $constructor(::WaterConfig::WaterConfigSettingsV1::WaterSettings const&);
#endif
            // NOLINTEND

        public:
            // destructor thunk
            // NOLINTBEGIN
#if defined(LL_PLAT_C)
            MCNAPI void $destructor();
#endif
            // NOLINTEND
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_SC(24, 32)>   mUnk22ac34;
        ::ll::UntypedStorage<8, LL_PLATVAL_SC(240, 256)> mUnkf4375d;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~WaterConfigSettingsV1();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        WaterConfigSettingsV1& operator=(WaterConfigSettingsV1 const&);
        WaterConfigSettingsV1();
        WaterConfigSettingsV1(WaterConfigSettingsV1 const&);
        // NOLINTEND

    public:
        // static variables
        // NOLINTBEGIN
        MCNAPI static ::SemVersion const& VERSION();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct WaterConfigSettingsV2 {
    public:
        // WaterConfigSettingsV2 inner types declare
        // clang-format off
        struct WaterSurfaceParameters;
        struct WaterSettings;
        // clang-format on

        // WaterConfigSettingsV2 inner types define
#if defined(LL_PLAT_C)
        using CausticsParameters = ::WaterConfig::WaterConfigSettingsV1::WaterSettings::CausticsParameters;

        using PSY = ::WaterConfig::WaterConfigSettingsV0::WaterSettings::PSY;

        using WaterDescription = ::WaterConfig::WaterConfigSettingsV0::WaterSettings::WaterDescription;
#endif

        struct WaterSurfaceParameters : public ::WaterConfig::WaterConfigSettingsV1::WaterSurfaceParametersBase {};

        struct WaterSettings {
        public:
            // member variables
            // NOLINTBEGIN
            ::ll::UntypedStorage<8, LL_PLATVAL_SC(32, 40)> mUnkcf2d10;
            ::ll::UntypedStorage<4, 28>                    mUnkd75715;
            ::ll::UntypedStorage<8, LL_PLATVAL_SC(72, 80)> mUnk8d6062;
            ::ll::UntypedStorage<4, 88>                    mUnk70fe31;
            // NOLINTEND

        public:
            // member functions
            // NOLINTBEGIN
#if defined(LL_PLAT_C)
            MCNAPI ~WaterSettings();

            MCNAPI ::WaterConfig::WaterConfigSettingsV2::WaterSettings&
            operator=(::WaterConfig::WaterConfigSettingsV2::WaterSettings const&);
#endif

#if defined(LL_PLAT_A)
            MCNAPI WaterSettings(::WaterConfig::WaterConfigSettingsV2::WaterSettings const&);
#endif
            // NOLINTEND

        public:
            // special member functions without symbols
            // NOLINTBEGIN
            WaterSettings() = default;
            // NOLINTEND

        public:
            // prevent constructor by default
            // NOLINTBEGIN
#if defined(LL_PLAT_C)
            WaterSettings(WaterSettings const&);
#endif

#if defined(LL_PLAT_A)
            WaterSettings& operator=(WaterSettings const&);
#endif
            // NOLINTEND

        public:
            // constructor thunks
            // NOLINTBEGIN
#if defined(LL_PLAT_A)
            MCNAPI void* $constructor(::WaterConfig::WaterConfigSettingsV2::WaterSettings const&);
#endif
            // NOLINTEND

        public:
            // destructor thunk
            // NOLINTBEGIN
#if defined(LL_PLAT_C)
            MCNAPI void $destructor();
#endif
            // NOLINTEND
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_SC(24, 32)>   mUnk6133a2;
        ::ll::UntypedStorage<8, LL_PLATVAL_SC(232, 248)> mUnk1bd928;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~WaterConfigSettingsV2();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        WaterConfigSettingsV2& operator=(WaterConfigSettingsV2 const&);
        WaterConfigSettingsV2();
        WaterConfigSettingsV2(WaterConfigSettingsV2 const&);
        // NOLINTEND

    public:
        // static variables
        // NOLINTBEGIN
        MCNAPI static ::SemVersion const& VERSION();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct WaterConfigSettingsV3 {
    public:
        // WaterConfigSettingsV3 inner types declare
        // clang-format off
        struct WaterSettings;
        // clang-format on

        // WaterConfigSettingsV3 inner types define
#if defined(LL_PLAT_C)
        using WaterSurfaceParameters = ::WaterConfig::WaterConfigSettingsV2::WaterSurfaceParameters;
#endif

        struct WaterSettings : public ::WaterConfig::WaterConfigSettingsV2::WaterSettings {
        public:
            // member variables
            // NOLINTBEGIN
            ::ll::UntypedStorage<4, 8> mUnk550ba4;
            // NOLINTEND

        public:
            // special member functions without symbols
            // NOLINTBEGIN
            WaterSettings() = default;
            // NOLINTEND

        public:
            // prevent constructor by default
            // NOLINTBEGIN
#if defined(LL_PLAT_C)
            WaterSettings& operator=(WaterSettings const&);
#endif
            // NOLINTEND
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_SC(24, 32)>   mUnkde93a0;
        ::ll::UntypedStorage<8, LL_PLATVAL_SC(240, 256)> mUnkdec3e8;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~WaterConfigSettingsV3();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        WaterConfigSettingsV3& operator=(WaterConfigSettingsV3 const&);
        WaterConfigSettingsV3();
        WaterConfigSettingsV3(WaterConfigSettingsV3 const&);
        // NOLINTEND

    public:
        // static variables
        // NOLINTBEGIN
        MCNAPI static ::SemVersion const& VERSION();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct WaterConfigSettingsV4 {
    public:
        // WaterConfigSettingsV4 inner types declare
        // clang-format off
        struct WaterSettings;
        // clang-format on

        // WaterConfigSettingsV4 inner types define
#if defined(LL_PLAT_C)
        using CausticsParameters = ::WaterConfig::WaterConfigSettingsV1::WaterSettings::CausticsParameters;

        using PSY = ::WaterConfig::WaterConfigSettingsV0::WaterSettings::PSY;
#endif

        using WaterDescription = ::WaterConfig::WaterConfigSettingsV0::WaterSettings::WaterDescription;

#if defined(LL_PLAT_C)
        using WaterSurfaceParameters = ::WaterConfig::WaterConfigSettingsV2::WaterSurfaceParameters;
#endif

        struct WaterSettings {
        public:
            // member variables
            // NOLINTBEGIN
            ::ll::UntypedStorage<8, LL_PLATVAL_SC(24, 32)> mUnka6ea27;
            ::ll::UntypedStorage<4, 28>                    mUnk8fd038;
            ::ll::UntypedStorage<8, LL_PLATVAL_SC(72, 80)> mUnk99bed3;
            ::ll::UntypedStorage<4, 88>                    mUnk36e7d2;
            ::ll::UntypedStorage<4, 8>                     mUnk19f983;
            // NOLINTEND

        public:
            // member functions
            // NOLINTBEGIN
            MCNAPI WaterSettings(::WaterConfig::WaterConfigSettingsV4::WaterSettings const&);

#if defined(LL_PLAT_C)
            MCNAPI ~WaterSettings();

            MCNAPI ::WaterConfig::WaterConfigSettingsV4::WaterSettings&
            operator=(::WaterConfig::WaterConfigSettingsV4::WaterSettings const&);
#endif
            // NOLINTEND

        public:
            // special member functions without symbols
            // NOLINTBEGIN
            WaterSettings() = default;
            // NOLINTEND

        public:
            // prevent constructor by default
            // NOLINTBEGIN
#if defined(LL_PLAT_A)
            WaterSettings& operator=(WaterSettings const&);
#endif
            // NOLINTEND

        public:
            // constructor thunks
            // NOLINTBEGIN
            MCNAPI void* $constructor(::WaterConfig::WaterConfigSettingsV4::WaterSettings const&);
            // NOLINTEND

        public:
            // destructor thunk
            // NOLINTBEGIN
#if defined(LL_PLAT_C)
            MCNAPI void $destructor();
#endif
            // NOLINTEND
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_SC(24, 32)>   mUnk3bdec2;
        ::ll::UntypedStorage<8, LL_PLATVAL_SC(224, 240)> mUnk982cdf;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~WaterConfigSettingsV4();

#if defined(LL_PLAT_C)
        MCNAPI ::WaterConfig::WaterConfigSettingsV4& operator=(::WaterConfig::WaterConfigSettingsV4&&);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        WaterConfigSettingsV4& operator=(WaterConfigSettingsV4 const&);
        WaterConfigSettingsV4();
        WaterConfigSettingsV4(WaterConfigSettingsV4 const&);
        // NOLINTEND

    public:
        // static variables
        // NOLINTBEGIN
        MCNAPI static ::SemVersion const& VERSION();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32>                      mUnkc54f3c;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(248, 272)> mUnk5a2f85;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 64)>   mUnk6efd3f;
    ::ll::UntypedStorage<8, 24>                      mUnk1bfbe4;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WaterConfig() /*override*/;

    virtual void loadDataSync(
        ::cereal::ReflectionCtx const&                     ctx,
        ::ResourcePackManager&                             resourcePackManager,
        ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> validator
    ) /*override*/;

    virtual ::Puv::LoadResultAny loadFromString(
        ::cereal::ReflectionCtx const&                     ctx,
        ::std::string const&                               dataJson,
        ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> validator
    ) /*override*/;

    virtual void _setDefaultIdentifierImpl(::HashedString const& defaultIdentifier) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit WaterConfig(::IMinecraftEventing& eventing);

    MCNAPI bool containsWaterSettings(::HashedString const& biomeID) const;

#if defined(LL_PLAT_C)
    MCNAPI ::WaterConfig::WaterConfigSettingsV4 const& findWaterConfigSettings(::HashedString const& biomeID) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::unordered_map<::HashedString, ::WaterConfig::WaterConfigSettingsV4> const&
    getAllWaterSettings() const;
#endif

    MCNAPI ::mce::framebuilder::CausticsParameters getCausticsParameters() const;

#if defined(LL_PLAT_A)
    MCNAPI ::dragon::framerenderer::modules::water::WaterEnabledFeatures getWaterEnabledFeatures() const;

    MCNAPI ::dragon::framerenderer::modules::water::WaterParameters getWaterParameters() const;
#endif

    MCNAPI ::dragon::framerenderer::modules::water::WaterParameters
    getWaterParameters(::HashedString const& biomeID) const;

    MCNAPI ::mce::framebuilder::WaterSurfaceParameters getWaterSurfaceParameters() const;

    MCNAPI ::mce::framebuilder::WaterSurfaceParameters getWaterSurfaceParameters(::HashedString const& biomeID) const;

    MCNAPI void loadTextures(::std::shared_ptr<::mce::TextureGroup> textureGroup);

#if defined(LL_PLAT_C)
    MCNAPI void setDefaultWaterSettings(::WaterConfig::WaterConfigSettingsV4 const& inWaterSettings);

    MCNAPI bool setWaterConfigSettings(
        ::HashedString const&                       identifier,
        ::WaterConfig::WaterConfigSettingsV4 const& inWaterConfigSettings
    );
#endif

    MCNAPI void unloadTextures(::std::shared_ptr<::mce::TextureGroup> textureGroup);

    MCNAPI bool validateAndSetCausticsTexture();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WaterConfig& operator=(WaterConfig const&);
    WaterConfig();
    WaterConfig(WaterConfig const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindWaterParameters(::cereal::ReflectionCtx& ctx);

#if defined(LL_PLAT_C)
    MCNAPI static ::Scripting::Result_deprecated<void> registerConfigMappingChangeHandler(
        ::Editor::Services::ClientDataTransferServiceProvider& dataTransferService,
        ::LocalPlayer&                                         localPlayer
    );

    MCNAPI static ::Scripting::Result_deprecated<void> registerEditorAccessors(
        ::Editor::Services::ClientDataTransferServiceProvider& dataTransferService,
        ::LocalPlayer&                                         localPlayer,
        ::cereal::ReflectionCtx const&                         ctx
    );
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::string_view const& PAYLOAD_KEY();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::IMinecraftEventing& eventing);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $loadDataSync(
        ::cereal::ReflectionCtx const&                     ctx,
        ::ResourcePackManager&                             resourcePackManager,
        ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> validator
    );

    MCNAPI ::Puv::LoadResultAny $loadFromString(
        ::cereal::ReflectionCtx const&                     ctx,
        ::std::string const&                               dataJson,
        ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> validator
    );

    MCNAPI void $_setDefaultIdentifierImpl(::HashedString const& defaultIdentifier);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
