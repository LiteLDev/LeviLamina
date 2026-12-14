#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/EditorRenderingModifiableConfig.h"
#include "mc/client/renderer/RenderingResourcePackJsonConfig.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#if defined(LL_PLAT_A)
#include "mc/external/render_dragon/frame_renderer/modules/Tonemapper.h"
#endif

// auto generated forward declare list
// clang-format off
class HashedString;
class IMinecraftEventing;
class LinkedAssetValidator;
#if defined(LL_PLAT_C)
class LocalPlayer;
#endif
class ResourcePackManager;
class SemVersionConstant;
#if defined(LL_PLAT_C)
namespace Editor::Services { class ClientDataTransferServiceProvider; }
#endif
namespace Puv { class LoadResultAny; }
#if defined(LL_PLAT_C)
namespace Scripting { template <typename T0> class Result_deprecated; }
#endif
namespace cereal { struct ReflectionCtx; }
namespace dragon::framerenderer::modules { struct ColorGradingParameters; }
// clang-format on

class ColorGraderConfig : public ::RenderingResourcePackJsonConfig, public ::EditorRenderingModifiableConfig {
public:
    // ColorGraderConfig inner types declare
    // clang-format off
    struct ColorGradingParametersSrcV0;
    struct ColorGradingParametersSrcV1;
    // clang-format on

    // ColorGraderConfig inner types define
    using ColorGradingParametersSrc = ::ColorGraderConfig::ColorGradingParametersSrcV1;

    struct ColorGradingParametersSrcV0 {
    public:
        // ColorGradingParametersSrcV0 inner types declare
        // clang-format off
        struct ColorGradingSettings;
        // clang-format on

        // ColorGradingParametersSrcV0 inner types define
        struct ColorGradingSettings {
        public:
            // ColorGradingSettings inner types declare
            // clang-format off
            struct ColorGradingDescription;
            struct Highlights;
            struct Midtones;
            struct Shadows;
            struct ColorGrading;
            struct ToneMapping;
            // clang-format on

            // ColorGradingSettings inner types define
            struct ColorGradingDescription {
            public:
                // member variables
                // NOLINTBEGIN
                ::ll::UntypedStorage<8, LL_PLATVAL_SC(24, 32)> mUnk9166fc;
                // NOLINTEND

            public:
                // special member functions without symbols
                // NOLINTBEGIN
                ColorGradingDescription() = default;
                // NOLINTEND

            public:
                // prevent constructor by default
                // NOLINTBEGIN
#if defined(LL_PLAT_C)
                ColorGradingDescription& operator=(ColorGradingDescription const&);
#endif
                // NOLINTEND
            };

            struct Highlights {
            public:
                // member variables
                // NOLINTBEGIN
                ::ll::UntypedStorage<1, 1>  mUnk55b215;
                ::ll::UntypedStorage<4, 4>  mUnk8bd94c;
                ::ll::UntypedStorage<4, 12> mUnk731b81;
                ::ll::UntypedStorage<4, 12> mUnk9be2a3;
                ::ll::UntypedStorage<4, 12> mUnk5e23fa;
                ::ll::UntypedStorage<4, 12> mUnk4cc6c7;
                ::ll::UntypedStorage<4, 12> mUnk2068a8;
                // NOLINTEND

            public:
                // prevent constructor by default
                // NOLINTBEGIN
#if defined(LL_PLAT_C)
                Highlights& operator=(Highlights const&);
                Highlights();
#endif
                // NOLINTEND
            };

            struct Midtones {
            public:
                // member variables
                // NOLINTBEGIN
                ::ll::UntypedStorage<4, 12> mUnkfa1b07;
                ::ll::UntypedStorage<4, 12> mUnk7ea4f7;
                ::ll::UntypedStorage<4, 12> mUnk3a1c38;
                ::ll::UntypedStorage<4, 12> mUnk6a6084;
                ::ll::UntypedStorage<4, 12> mUnkc4643a;
                // NOLINTEND

            public:
                // prevent constructor by default
                // NOLINTBEGIN
#if defined(LL_PLAT_C)
                Midtones& operator=(Midtones const&);
                Midtones();
#endif
                // NOLINTEND
            };

            struct Shadows {
            public:
                // member variables
                // NOLINTBEGIN
                ::ll::UntypedStorage<1, 1>  mUnkaf678f;
                ::ll::UntypedStorage<4, 4>  mUnka1a9be;
                ::ll::UntypedStorage<4, 12> mUnkfba6e2;
                ::ll::UntypedStorage<4, 12> mUnk7c4d6f;
                ::ll::UntypedStorage<4, 12> mUnk2f1319;
                ::ll::UntypedStorage<4, 12> mUnk52b7dc;
                ::ll::UntypedStorage<4, 12> mUnk987890;
                // NOLINTEND

            public:
                // prevent constructor by default
                // NOLINTBEGIN
#if defined(LL_PLAT_C)
                Shadows& operator=(Shadows const&);
                Shadows();
#endif
                // NOLINTEND
            };

            struct ColorGrading {
            public:
                // member variables
                // NOLINTBEGIN
                ::ll::UntypedStorage<4, 60> mUnk55d3a0;
                ::ll::UntypedStorage<4, 68> mUnkee3e46;
                ::ll::UntypedStorage<4, 68> mUnk233619;
                // NOLINTEND

            public:
                // prevent constructor by default
                // NOLINTBEGIN
#if defined(LL_PLAT_C)
                ColorGrading& operator=(ColorGrading const&);
                ColorGrading();
#endif
                // NOLINTEND
            };

            struct ToneMapping {
            public:
                // member variables
                // NOLINTBEGIN
                ::ll::UntypedStorage<4, 4> mUnka24ac0;
                // NOLINTEND

            public:
                // static functions
                // NOLINTBEGIN
#if defined(LL_PLAT_A)
                MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
#endif
                // NOLINTEND
            };

        public:
            // member variables
            // NOLINTBEGIN
            ::ll::UntypedStorage<8, LL_PLATVAL_SC(24, 32)> mUnk22efe1;
            ::ll::UntypedStorage<4, 196>                   mUnk5ed90b;
            ::ll::UntypedStorage<4, 4>                     mUnkef9e2e;
            // NOLINTEND

        public:
            // special member functions without symbols
            // NOLINTBEGIN
            ColorGradingSettings() = default;
            // NOLINTEND

        public:
            // prevent constructor by default
            // NOLINTBEGIN
#if defined(LL_PLAT_C)
            ColorGradingSettings& operator=(ColorGradingSettings const&);
#endif
            // NOLINTEND
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_SC(24, 32)>   mUnk5ee221;
        ::ll::UntypedStorage<8, LL_PLATVAL_SC(224, 232)> mUnk6f0da4;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~ColorGradingParametersSrcV0();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        ColorGradingParametersSrcV0& operator=(ColorGradingParametersSrcV0 const&);
        ColorGradingParametersSrcV0();
#endif

#if defined(LL_PLAT_A)
        ColorGradingParametersSrcV0& operator=(ColorGradingParametersSrcV0 const&);
        ColorGradingParametersSrcV0();
        ColorGradingParametersSrcV0(ColorGradingParametersSrcV0 const&);
#endif
        // NOLINTEND

    public:
        // static variables
        // NOLINTBEGIN
        MCNAPI static ::SemVersionConstant const& VERSION();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct ColorGradingParametersSrcV1 {
    public:
        // ColorGradingParametersSrcV1 inner types declare
        // clang-format off
        struct ColorGradingSettings;
        // clang-format on

        // ColorGradingParametersSrcV1 inner types define
        struct ColorGradingSettings {
        public:
            // ColorGradingSettings inner types declare
            // clang-format off
            struct Temperature;
            struct ColorGrading;
            // clang-format on

            // ColorGradingSettings inner types define
            struct Temperature {
            public:
                // member variables
                // NOLINTBEGIN
                ::ll::UntypedStorage<1, 1> mUnk702a21;
                ::ll::UntypedStorage<4, 4> mUnk3ba5d0;
                ::ll::UntypedStorage<1, 1> mUnkd61814;
                // NOLINTEND

            public:
                // prevent constructor by default
                // NOLINTBEGIN
#if defined(LL_PLAT_C)
                Temperature& operator=(Temperature const&);
                Temperature();
#endif
                // NOLINTEND

            public:
                // static functions
                // NOLINTBEGIN
#if defined(LL_PLAT_A)
                MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
#endif
                // NOLINTEND
            };

            struct ColorGrading {
            public:
                // member variables
                // NOLINTBEGIN
                ::ll::UntypedStorage<4, 60> mUnk7cc249;
                ::ll::UntypedStorage<4, 68> mUnkaf4eb9;
                ::ll::UntypedStorage<4, 68> mUnk6780b9;
                ::ll::UntypedStorage<4, 12> mUnkb27d76;
                // NOLINTEND

            public:
                // prevent constructor by default
                // NOLINTBEGIN
#if defined(LL_PLAT_C)
                ColorGrading& operator=(ColorGrading const&);
                ColorGrading();
#endif
                // NOLINTEND
            };

        public:
            // member variables
            // NOLINTBEGIN
            ::ll::UntypedStorage<8, LL_PLATVAL_SC(24, 32)> mUnkf97842;
            ::ll::UntypedStorage<4, 208>                   mUnkc9c357;
            ::ll::UntypedStorage<4, 4>                     mUnk526f9a;
            // NOLINTEND

        public:
            // special member functions without symbols
            // NOLINTBEGIN
            ColorGradingSettings() = default;
            // NOLINTEND

        public:
            // prevent constructor by default
            // NOLINTBEGIN
#if defined(LL_PLAT_C)
            ColorGradingSettings& operator=(ColorGradingSettings const&);
#endif
            // NOLINTEND
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_SC(24, 32)>   mUnkef153e;
        ::ll::UntypedStorage<8, LL_PLATVAL_SC(240, 248)> mUnkecbf40;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI ColorGradingParametersSrcV1(::ColorGraderConfig::ColorGradingParametersSrcV1 const&);
#endif

#if defined(LL_PLAT_A)
        MCNAPI ~ColorGradingParametersSrcV1();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        ColorGradingParametersSrcV1& operator=(ColorGradingParametersSrcV1 const&);
        ColorGradingParametersSrcV1();
#endif

#if defined(LL_PLAT_A)
        ColorGradingParametersSrcV1& operator=(ColorGradingParametersSrcV1 const&);
        ColorGradingParametersSrcV1();
        ColorGradingParametersSrcV1(ColorGradingParametersSrcV1 const&);
#endif
        // NOLINTEND

    public:
        // static variables
        // NOLINTBEGIN
        MCNAPI static ::SemVersionConstant const& VERSION();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI void* $constructor(::ColorGraderConfig::ColorGradingParametersSrcV1 const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(264, 280)> mUnk351582;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 64)>   mUnk978dcd;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ColorGraderConfig() /*override*/;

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
#if defined(LL_PLAT_C)
    MCNAPI ::ColorGraderConfig::ColorGradingParametersSrcV1 const&
    findColorGradingSettings(::HashedString const& identifier) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::dragon::framerenderer::modules::ColorGradingParameters getColorGradingParameters() const;
#endif

    MCNAPI ::dragon::framerenderer::modules::ColorGradingParameters
    getColorGradingParameters(::ColorGraderConfig::ColorGradingParametersSrcV1 const& settings) const;

#if defined(LL_PLAT_A)
    MCNAPI ::dragon::framerenderer::modules::Tonemapper getTonemapper() const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI bool setColorGradingConfigSettings(
        ::HashedString const&                                   identifier,
        ::ColorGraderConfig::ColorGradingParametersSrcV1 const& inColorGradingSettings
    );

    MCNAPI void
    setDefaultColorGradingSettings(::ColorGraderConfig::ColorGradingParametersSrcV1 const& inColorGradingSettings);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ColorGraderConfig(::IMinecraftEventing&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ColorGraderConfig& operator=(ColorGraderConfig const&);
    ColorGraderConfig();
    ColorGraderConfig(ColorGraderConfig const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _fillDefaultTemperatureParameters(
        ::ColorGraderConfig::ColorGradingParametersSrcV0 const&,
        ::ColorGraderConfig::ColorGradingParametersSrcV1& dst
    );

    MCNAPI static void bindColorGradingParameters(::cereal::ReflectionCtx& ctx);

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
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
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
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

// free functions
// NOLINTBEGIN
MCNAPI bool operator==(
    ::ColorGraderConfig::ColorGradingParametersSrcV0::ColorGradingSettings::Highlights const&,
    ::ColorGraderConfig::ColorGradingParametersSrcV0::ColorGradingSettings::Highlights const&
);

MCNAPI bool operator==(
    ::ColorGraderConfig::ColorGradingParametersSrcV0::ColorGradingSettings::Shadows const&,
    ::ColorGraderConfig::ColorGradingParametersSrcV0::ColorGradingSettings::Shadows const&
);

MCNAPI bool operator==(
    ::ColorGraderConfig::ColorGradingParametersSrcV0::ColorGradingSettings::Midtones const&,
    ::ColorGraderConfig::ColorGradingParametersSrcV0::ColorGradingSettings::Midtones const&
);
// NOLINTEND
