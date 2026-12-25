#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

// auto generated forward declare list
// clang-format off
class IMinecraftEventing;
class SemVersionConstant;
namespace cereal { struct ReflectionCtx; }
struct PBRFallbackSettings;
// clang-format on

class PBRFallbackConfig : public ::Bedrock::EnableNonOwnerReferences {
public:
    // PBRFallbackConfig inner types declare
    // clang-format off
    struct PBRFallbackConfigSettings;
    // clang-format on

    // PBRFallbackConfig inner types define
    struct PBRFallbackConfigSettings {
    public:
        // PBRFallbackConfigSettings inner types define
        using PBRFallbackSettings = ::PBRFallbackSettings;

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_SC(24, 32)> mUnk66c4cb;
        ::ll::UntypedStorage<4, 64>                    mUnk392d81;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI ~PBRFallbackConfigSettings();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        PBRFallbackConfigSettings& operator=(PBRFallbackConfigSettings const&);
        PBRFallbackConfigSettings();
        PBRFallbackConfigSettings(PBRFallbackConfigSettings const&);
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
#if defined(LL_PLAT_C)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(88, 96)> mUnke88f2d;
    ::ll::UntypedStorage<8, 24>                    mUnkc35028;
    ::ll::UntypedStorage<8, 8>                     mUnke802cd;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PBRFallbackConfig() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit PBRFallbackConfig(::IMinecraftEventing&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PBRFallbackConfig& operator=(PBRFallbackConfig const&);
    PBRFallbackConfig();
    PBRFallbackConfig(PBRFallbackConfig const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindPBRFallbackParameters(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::string_view const& PAYLOAD_KEY();

    MCNAPI static ::std::string_view const& PBR_FALLBACK_GLOBAL_CONFIG_FILE();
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
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
