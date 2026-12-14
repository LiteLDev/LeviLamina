#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

// auto generated forward declare list
// clang-format off
class IMinecraftEventing;
#if defined(LL_PLAT_C)
class LocalPlayer;
#endif
class SemVersionConstant;
#if defined(LL_PLAT_C)
namespace Editor::Services { class ClientDataTransferServiceProvider; }
namespace Puv { class LoadResultAny; }
namespace Scripting { template <typename T0> class Result_deprecated; }
#endif
namespace cereal { struct ReflectionCtx; }
// clang-format on

class LocalLightConfig : public ::Bedrock::EnableNonOwnerReferences {
public:
    // LocalLightConfig inner types declare
    // clang-format off
    struct LocalLightConfigSettingsV0;
    // clang-format on

    // LocalLightConfig inner types define
    using LocalLightConfigSettingsCurrent = ::LocalLightConfig::LocalLightConfigSettingsV0;

    struct LocalLightConfigSettingsV0 {
    public:
        // LocalLightConfigSettingsV0 inner types declare
        // clang-format off
        struct BlockLightingData;
        // clang-format on

        // LocalLightConfigSettingsV0 inner types define
        using BlockDataCollection =
            ::std::unordered_map<::std::string, ::LocalLightConfig::LocalLightConfigSettingsV0::BlockLightingData>;

        struct BlockLightingData {
        public:
            // member variables
            // NOLINTBEGIN
            ::ll::UntypedStorage<4, 20> mUnkd59f05;
            ::ll::UntypedStorage<1, 1>  mUnkddad79;
            // NOLINTEND

        public:
            // prevent constructor by default
            // NOLINTBEGIN
#if defined(LL_PLAT_C)
            BlockLightingData& operator=(BlockLightingData const&);
            BlockLightingData();
#endif
            // NOLINTEND
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 64)> mUnkbdea28;
        ::ll::UntypedStorage<8, LL_PLATVAL_SC(24, 32)> mUnk4a18b8;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~LocalLightConfigSettingsV0();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        LocalLightConfigSettingsV0& operator=(LocalLightConfigSettingsV0 const&);
        LocalLightConfigSettingsV0();
#endif

#if defined(LL_PLAT_A)
        LocalLightConfigSettingsV0& operator=(LocalLightConfigSettingsV0 const&);
        LocalLightConfigSettingsV0();
        LocalLightConfigSettingsV0(LocalLightConfigSettingsV0 const&);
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

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(64, 96)> mUnk8a89c7;
    ::ll::UntypedStorage<8, 16>                    mUnk2805de;
    ::ll::UntypedStorage<8, 24>                    mUnk29f9c0;
    ::ll::UntypedStorage<8, 8>                     mUnkdb1a86;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~LocalLightConfig() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void finalizeResources();

#if defined(LL_PLAT_C)
    MCNAPI ::Puv::LoadResultAny
    loadFromString(::cereal::ReflectionCtx const& ctx, ::std::string const& pointLightsJson);

    MCNAPI ::std::optional<::std::string> serializeToString(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI void setConfig(::LocalLightConfig::LocalLightConfigSettingsV0 const& other);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit LocalLightConfig(::IMinecraftEventing&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LocalLightConfig& operator=(LocalLightConfig const&);
    LocalLightConfig();
    LocalLightConfig(LocalLightConfig const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindLocalLightParameters(::cereal::ReflectionCtx& ctx);

#if defined(LL_PLAT_C)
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
    MCNAPI static ::std::string_view const& LOCAL_LIGHTS_GLOBAL_CONFIG_FILE();

    MCNAPI static ::std::string_view const& PAYLOAD_KEY_V0();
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
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
