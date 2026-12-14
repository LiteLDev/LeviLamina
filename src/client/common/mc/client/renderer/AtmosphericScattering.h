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
#if defined(LL_PLAT_C)
namespace Editor::Services { class ClientDataTransferServiceProvider; }
#endif
namespace Puv { class LoadResultAny; }
#if defined(LL_PLAT_C)
namespace Scripting { template <typename T0> class Result_deprecated; }
#endif
namespace cereal { struct ReflectionCtx; }
namespace dragon::framerenderer::modules { struct AtmosphericScatteringParameters; }
// clang-format on

class AtmosphericScattering : public ::RenderingResourcePackJsonConfig, public ::EditorRenderingModifiableConfig {
public:
    // AtmosphericScattering inner types declare
    // clang-format off
    struct AtmosphericScatteringDescription;
    struct HorizonBlendKeyFrames;
    struct AtmosphericScatteringSettingsV0;
    struct AtmosphericScatteringSettingsV1;
    struct AtmosphericScatteringConfigSettingsV0;
    struct AtmosphericScatteringConfigSettingsV1;
    // clang-format on

    // AtmosphericScattering inner types define
    using AtmosphericScatteringConfigSettings = ::AtmosphericScattering::AtmosphericScatteringConfigSettingsV1;

    struct AtmosphericScatteringDescription {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_SC(24, 32)> mUnkfbd921;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI ~AtmosphericScatteringDescription();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        AtmosphericScatteringDescription() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        AtmosphericScatteringDescription& operator=(AtmosphericScatteringDescription const&);
        AtmosphericScatteringDescription(AtmosphericScatteringDescription const&);
#endif
        // NOLINTEND

    public:
        // static functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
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

    struct HorizonBlendKeyFrames {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 40> mUnkf852d7;
        ::ll::UntypedStorage<8, 40> mUnka03e92;
        ::ll::UntypedStorage<8, 40> mUnk5adc49;
        ::ll::UntypedStorage<8, 40> mUnk21cdd8;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~HorizonBlendKeyFrames();

#if defined(LL_PLAT_A)
        MCNAPI HorizonBlendKeyFrames(::AtmosphericScattering::HorizonBlendKeyFrames const&);

        MCNAPI HorizonBlendKeyFrames(::AtmosphericScattering::HorizonBlendKeyFrames&&);
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        HorizonBlendKeyFrames() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        HorizonBlendKeyFrames& operator=(HorizonBlendKeyFrames const&);
        HorizonBlendKeyFrames(HorizonBlendKeyFrames const&);
#endif

#if defined(LL_PLAT_A)
        HorizonBlendKeyFrames& operator=(HorizonBlendKeyFrames const&);
#endif
        // NOLINTEND

    public:
        // static functions
        // NOLINTBEGIN
        MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(::AtmosphericScattering::HorizonBlendKeyFrames const&);

        MCNAPI void* $constructor(::AtmosphericScattering::HorizonBlendKeyFrames&&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct AtmosphericScatteringSettingsV0 {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_SC(32, 40)> mUnk45e8b9;
        ::ll::UntypedStorage<8, 168>                   mUnk1ee04c;
        ::ll::UntypedStorage<8, 40>                    mUnkb24469;
        ::ll::UntypedStorage<8, 40>                    mUnk6aa7ab;
        ::ll::UntypedStorage<8, 40>                    mUnk490135;
        ::ll::UntypedStorage<8, 40>                    mUnka8a248;
        ::ll::UntypedStorage<8, 40>                    mUnk3e0baa;
        ::ll::UntypedStorage<8, 40>                    mUnk10fd3f;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI AtmosphericScatteringSettingsV0(::AtmosphericScattering::AtmosphericScatteringSettingsV0 const&);

        MCNAPI AtmosphericScatteringSettingsV0(::AtmosphericScattering::AtmosphericScatteringSettingsV0&&);

        MCNAPI ~AtmosphericScatteringSettingsV0();

        MCNAPI ::AtmosphericScattering::AtmosphericScatteringSettingsV0&
        operator=(::AtmosphericScattering::AtmosphericScatteringSettingsV0 const&);

        MCNAPI ::AtmosphericScattering::AtmosphericScatteringSettingsV0&
        operator=(::AtmosphericScattering::AtmosphericScatteringSettingsV0&&);
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        AtmosphericScatteringSettingsV0() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        AtmosphericScatteringSettingsV0& operator=(AtmosphericScatteringSettingsV0 const&);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(::AtmosphericScattering::AtmosphericScatteringSettingsV0 const&);

        MCNAPI void* $constructor(::AtmosphericScattering::AtmosphericScatteringSettingsV0&&);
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

    struct AtmosphericScatteringSettingsV1 {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_SC(24, 32)> mUnk242946;
        ::ll::UntypedStorage<8, 168>                   mUnk69d7b1;
        ::ll::UntypedStorage<8, 40>                    mUnkf9d1f8;
        ::ll::UntypedStorage<8, 40>                    mUnke55b88;
        ::ll::UntypedStorage<8, 40>                    mUnka18c54;
        ::ll::UntypedStorage<8, 40>                    mUnkbb275b;
        ::ll::UntypedStorage<8, 40>                    mUnk9147ad;
        ::ll::UntypedStorage<8, 40>                    mUnkafaf08;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI AtmosphericScatteringSettingsV1(::AtmosphericScattering::AtmosphericScatteringSettingsV1 const&);

        MCNAPI ~AtmosphericScatteringSettingsV1();

#if defined(LL_PLAT_A)
        MCNAPI AtmosphericScatteringSettingsV1(::AtmosphericScattering::AtmosphericScatteringSettingsV1&&);

        MCNAPI ::AtmosphericScattering::AtmosphericScatteringSettingsV1&
        operator=(::AtmosphericScattering::AtmosphericScatteringSettingsV1 const&);

        MCNAPI ::AtmosphericScattering::AtmosphericScatteringSettingsV1&
        operator=(::AtmosphericScattering::AtmosphericScatteringSettingsV1&&);
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        AtmosphericScatteringSettingsV1() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        AtmosphericScatteringSettingsV1& operator=(AtmosphericScatteringSettingsV1 const&);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
        MCNAPI void* $constructor(::AtmosphericScattering::AtmosphericScatteringSettingsV1 const&);

#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(::AtmosphericScattering::AtmosphericScatteringSettingsV1&&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    template <ushort T0, ushort T1, ushort T2>
    struct AtmosphericScatteringConfigSettingsBase {};

    struct AtmosphericScatteringConfigSettingsV0 : public ::ll::UntypedStorage<8, LL_PLATVAL_SC(24, 32)> {
    public:
        // AtmosphericScatteringConfigSettingsV0 inner types define
#if defined(LL_PLAT_C)
        using AtmosphericScatteringSettings = ::AtmosphericScattering::AtmosphericScatteringSettingsV0;
#endif

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_SC(448, 456)> mUnkbda3f8;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~AtmosphericScatteringConfigSettingsV0();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        AtmosphericScatteringConfigSettingsV0& operator=(AtmosphericScatteringConfigSettingsV0 const&);
        AtmosphericScatteringConfigSettingsV0();
#endif

#if defined(LL_PLAT_A)
        AtmosphericScatteringConfigSettingsV0& operator=(AtmosphericScatteringConfigSettingsV0 const&);
        AtmosphericScatteringConfigSettingsV0();
        AtmosphericScatteringConfigSettingsV0(AtmosphericScatteringConfigSettingsV0 const&);
#endif
        // NOLINTEND

    public:
        // static functions
        // NOLINTBEGIN
        MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct AtmosphericScatteringConfigSettingsV1 : public ::ll::UntypedStorage<8, LL_PLATVAL_SC(24, 32)> {
    public:
        // AtmosphericScatteringConfigSettingsV1 inner types define
        using AtmosphericScatteringSettings = ::AtmosphericScattering::AtmosphericScatteringSettingsV1;

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_SC(432, 440)> mUnk7da369;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~AtmosphericScatteringConfigSettingsV1();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        AtmosphericScatteringConfigSettingsV1& operator=(AtmosphericScatteringConfigSettingsV1 const&);
        AtmosphericScatteringConfigSettingsV1();
        AtmosphericScatteringConfigSettingsV1(AtmosphericScatteringConfigSettingsV1 const&);
        // NOLINTEND

    public:
        // static functions
        // NOLINTBEGIN
        MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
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
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(456, 472)> mUnk252221;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 64)>   mUnkd58849;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~AtmosphericScattering() /*override*/;

    virtual void loadDataSync(
        ::cereal::ReflectionCtx const&                     ctx,
        ::ResourcePackManager&                             resourcePackManager,
        ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> validator
    ) /*override*/;

    virtual ::Puv::LoadResultAny loadFromString(
        ::cereal::ReflectionCtx const&                     ctx,
        ::std::string const&                               atmosphereJson,
        ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> validator
    ) /*override*/;

    virtual void _setDefaultIdentifierImpl(::HashedString const& defaultIdentifier) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit AtmosphericScattering(::IMinecraftEventing& eventing);

#if defined(LL_PLAT_C)
    MCNAPI ::dragon::framerenderer::modules::AtmosphericScatteringParameters calculateAtmosphericScatteringParameters(
        ::AtmosphericScattering::AtmosphericScatteringConfigSettingsV1 const& atmosphereSettings,
        float                                                                 timeOfDay
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::dragon::framerenderer::modules::AtmosphericScatteringParameters calculateAtmosphericScatteringParameters(
        ::AtmosphericScattering::AtmosphericScatteringConfigSettingsV1 const& atmosphereSettings,
        float const                                                           timeOfDay
    ) const;
#endif

    MCNAPI bool containsAtmosphereSettings(::HashedString const& identifier) const;

    MCNAPI ::AtmosphericScattering::AtmosphericScatteringConfigSettingsV1 const&
    findAtmosphereSettings(::HashedString const& identifier) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::unordered_map<::HashedString, ::AtmosphericScattering::AtmosphericScatteringConfigSettingsV1> const&
    getAtmosphereSettings() const;

    MCNAPI ::dragon::framerenderer::modules::AtmosphericScatteringParameters
    getAtmosphericScatteringParameters(float timeOfDay) const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI bool setAtmosphereSettings(
        ::HashedString const&                                                 identifier,
        ::AtmosphericScattering::AtmosphericScatteringConfigSettingsV1 const& inAtmosphereSettings
    );

    MCNAPI void setDefaultAtmosphereSettings(
        ::AtmosphericScattering::AtmosphericScatteringConfigSettingsV1 const& inAtmosphereSettings
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AtmosphericScattering& operator=(AtmosphericScattering const&);
    AtmosphericScattering();
    AtmosphericScattering(AtmosphericScattering const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void bindAtmosphericParameters(::cereal::ReflectionCtx& ctx);
#endif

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
        ::std::string const&                               atmosphereJson,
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
