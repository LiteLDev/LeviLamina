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
class ResourcePackManager;
class SemVersion;
#if defined(LL_PLAT_C)
namespace Editor::Services { class ClientDataTransferServiceProvider; }
namespace Puv { class LoadResultAny; }
namespace Scripting { template <typename T0> class Result_deprecated; }
#endif
namespace cereal { struct ReflectionCtx; }
// clang-format on

class ShadowStylizationConfig : public ::Bedrock::EnableNonOwnerReferences {
public:
    // ShadowStylizationConfig inner types declare
    // clang-format off
    struct ShadowStylizationConfigSettings;
    // clang-format on

    // ShadowStylizationConfig inner types define
    struct ShadowStylizationConfigSettings {
    public:
        // ShadowStylizationConfigSettings inner types declare
        // clang-format off
        struct ShadowStylizationSettings;
        // clang-format on

        // ShadowStylizationConfigSettings inner types define
        struct ShadowStylizationSettings {
        public:
            // ShadowStylizationSettings inner types define
            enum class ShadowStyle : LL_PLATVAL_SC(uint, int){
                SoftShadows  = 0,
                TexelShadows = 1,
            };

        public:
            // member variables
            // NOLINTBEGIN
            ::ll::UntypedStorage<4, 4> mUnkf98ba6;
            ::ll::UntypedStorage<4, 4> mUnka1d738;
            // NOLINTEND

        public:
            // special member functions without symbols
            // NOLINTBEGIN
            ShadowStylizationSettings() = default;
            // NOLINTEND

        public:
            // static functions
            // NOLINTBEGIN
            MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
            // NOLINTEND
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_SC(24, 32)> mUnk257f22;
        ::ll::UntypedStorage<4, 8>                     mUnk53f506;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI ~ShadowStylizationConfigSettings();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        ShadowStylizationConfigSettings& operator=(ShadowStylizationConfigSettings const&);
        ShadowStylizationConfigSettings();
        ShadowStylizationConfigSettings(ShadowStylizationConfigSettings const&);
#endif
        // NOLINTEND

    public:
        // static variables
        // NOLINTBEGIN
        MCNAPI static ::SemVersion const& VERSION();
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
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(32, 40)> mUnk71d923;
    ::ll::UntypedStorage<8, 24>                    mUnk927d9f;
    ::ll::UntypedStorage<8, 8>                     mUnkcf71eb;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ShadowStylizationConfig() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ShadowStylizationConfig(::IMinecraftEventing& eventing);
#endif

    MCNAPI void loadDataSync(::cereal::ReflectionCtx const& ctx, ::ResourcePackManager& resourcePackManager);

#if defined(LL_PLAT_C)
    MCNAPI ::Puv::LoadResultAny
    loadFromString(::cereal::ReflectionCtx const& ctx, ::std::string const& shadowStylizationJson);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit ShadowStylizationConfig(::IMinecraftEventing& eventing);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ShadowStylizationConfig& operator=(ShadowStylizationConfig const&);
    ShadowStylizationConfig();
    ShadowStylizationConfig(ShadowStylizationConfig const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindShadowStylizationParameters(::cereal::ReflectionCtx& ctx);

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
    MCNAPI static ::std::string_view const& PAYLOAD_KEY();

    MCNAPI static ::std::string_view const& SHADOW_STYLIZATION_GLOBAL_CONFIG_FILE();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::IMinecraftEventing& eventing);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
