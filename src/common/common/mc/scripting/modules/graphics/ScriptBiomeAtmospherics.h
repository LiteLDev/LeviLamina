#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/packet/GraphicsOverrideParameterType.h"

// auto generated forward declare list
// clang-format off
class ServerLevel;
namespace ScriptModuleMinecraft { class ScriptBiomeType; }
namespace ScriptModuleMinecraft { class ScriptPlayer; }
namespace ScriptModuleMinecraft { class ScriptRGB; }
namespace ScriptModuleServerGraphics { struct BiomeKey; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { struct EngineError; }
namespace Scripting { struct InvalidArgumentError; }
namespace Scripting { template <typename T0, typename... T1> class Result; }
// clang-format on

namespace ScriptModuleServerGraphics {

class ScriptBiomeAtmospherics {
public:
    // ScriptBiomeAtmospherics inner types define
    using Key = ::ScriptModuleServerGraphics::BiomeKey;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnka04f70;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkc24224;
    ::ll::UntypedStorage<8, 8>                     mUnk5a6a69;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnka6e074;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~ScriptBiomeAtmospherics();
#endif

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError>
    _sendResetPacket(::GraphicsOverrideParameterType parameterType);

    MCNAPI ::Scripting::Result<void, ::Scripting::InvalidArgumentError> _sendSetPacket(
        ::GraphicsOverrideParameterType parameterType,
        ::std::variant<
            ::ScriptModuleMinecraft::ScriptRGB,
            ::std::unordered_map<float, ::ScriptModuleMinecraft::ScriptRGB>> const& inKeyframes
    );

    MCNAPI ::Scripting::Result<void, ::Scripting::InvalidArgumentError> _sendSetPacket(
        ::GraphicsOverrideParameterType                                  parameterType,
        ::std::variant<float, ::std::unordered_map<float, float>> const& inKeyframes,
        float                                                            minValue,
        float                                                            maxValue
    );

#if !defined(LL_PLAT_A)
    MCNAPI ::ScriptModuleServerGraphics::ScriptBiomeAtmospherics&
    operator=(::ScriptModuleServerGraphics::ScriptBiomeAtmospherics const&);

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError> resetHorizonBlendMax();

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError> resetHorizonBlendMieStart();

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError> resetHorizonBlendMin();

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError> resetHorizonBlendStart();

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError> resetMoonMieStrength();

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError> resetRayleighStrength();

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError> resetSkyHorizonColor();

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError> resetSkyZenithColor();

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError> resetSunGlareShape();

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError> resetSunMieStrength();
#endif

    MCNAPI ::Scripting::Result<void, ::Scripting::InvalidArgumentError>
    setHorizonBlendMax(::std::variant<float, ::std::unordered_map<float, float>> const& blendMax);

    MCNAPI ::Scripting::Result<void, ::Scripting::InvalidArgumentError>
    setHorizonBlendMieStart(::std::variant<float, ::std::unordered_map<float, float>> const& blendMieStart);

    MCNAPI ::Scripting::Result<void, ::Scripting::InvalidArgumentError>
    setHorizonBlendMin(::std::variant<float, ::std::unordered_map<float, float>> const& blendMin);

    MCNAPI ::Scripting::Result<void, ::Scripting::InvalidArgumentError>
    setHorizonBlendStart(::std::variant<float, ::std::unordered_map<float, float>> const& blendStart);

    MCNAPI ::Scripting::Result<void, ::Scripting::InvalidArgumentError>
    setMoonMieStrength(::std::variant<float, ::std::unordered_map<float, float>> const& moonMieStrength);

    MCNAPI ::Scripting::Result<void, ::Scripting::InvalidArgumentError>
    setRayleighStrength(::std::variant<float, ::std::unordered_map<float, float>> const& rayleighStrength);

    MCNAPI ::Scripting::Result<void, ::Scripting::InvalidArgumentError> setSkyHorizonColor(
        ::std::variant<
            ::ScriptModuleMinecraft::ScriptRGB,
            ::std::unordered_map<float, ::ScriptModuleMinecraft::ScriptRGB>> const& color
    );

    MCNAPI ::Scripting::Result<void, ::Scripting::InvalidArgumentError> setSkyZenithColor(
        ::std::variant<
            ::ScriptModuleMinecraft::ScriptRGB,
            ::std::unordered_map<float, ::ScriptModuleMinecraft::ScriptRGB>> const& color
    );

    MCNAPI ::Scripting::Result<void, ::Scripting::InvalidArgumentError>
    setSunGlareShape(::std::variant<float, ::std::unordered_map<float, float>> const& sunGlareShape);

    MCNAPI ::Scripting::Result<void, ::Scripting::InvalidArgumentError>
    setSunMieStrength(::std::variant<float, ::std::unordered_map<float, float>> const& sunMieStrength);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptBiomeAtmospherics() = default;

    ScriptBiomeAtmospherics(
        ::ServerLevel*,
        ::ScriptModuleMinecraft::ScriptBiomeType,
        ::ScriptModuleMinecraft::ScriptPlayer*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptBiomeAtmospherics(ScriptBiomeAtmospherics const&);
#endif

#if defined(LL_PLAT_A)
    ScriptBiomeAtmospherics& operator=(ScriptBiomeAtmospherics const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleServerGraphics
