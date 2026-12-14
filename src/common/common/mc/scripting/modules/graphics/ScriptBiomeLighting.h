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

class ScriptBiomeLighting {
public:
    // ScriptBiomeLighting inner types define
    using Key = ::ScriptModuleServerGraphics::BiomeKey;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk5801a2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk82f29e;
    ::ll::UntypedStorage<8, 8>                     mUnk7ef716;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnka47fee;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ScriptBiomeLighting(
        ::ServerLevel*                           serverLevel,
        ::ScriptModuleMinecraft::ScriptBiomeType biomeType,
        ::ScriptModuleMinecraft::ScriptPlayer*   player
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ~ScriptBiomeLighting();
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
    MCNAPI ::ScriptModuleServerGraphics::ScriptBiomeLighting&
    operator=(::ScriptModuleServerGraphics::ScriptBiomeLighting const&);

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError> resetAmbientColor();

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError> resetAmbientIlluminance();

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError> resetEmissiveDesaturation();

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError> resetFlashColor();

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError> resetFlashIlluminance();

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError> resetMoonColor();

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError> resetMoonIlluminance();

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError> resetOrbitalOffsetDegrees();

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError> resetSkyIntensity();

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError> resetSunColor();

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError> resetSunIlluminance();
#endif

    MCNAPI ::Scripting::Result<void, ::Scripting::InvalidArgumentError> setAmbientColor(
        ::std::variant<
            ::ScriptModuleMinecraft::ScriptRGB,
            ::std::unordered_map<float, ::ScriptModuleMinecraft::ScriptRGB>> const& color
    );

    MCNAPI ::Scripting::Result<void, ::Scripting::InvalidArgumentError>
    setAmbientIlluminance(::std::variant<float, ::std::unordered_map<float, float>> const& illuminance);

    MCNAPI ::Scripting::Result<void, ::Scripting::InvalidArgumentError> setFlashColor(
        ::std::variant<
            ::ScriptModuleMinecraft::ScriptRGB,
            ::std::unordered_map<float, ::ScriptModuleMinecraft::ScriptRGB>> const& color
    );

    MCNAPI ::Scripting::Result<void, ::Scripting::InvalidArgumentError>
    setFlashIlluminance(::std::variant<float, ::std::unordered_map<float, float>> const& illuminance);

    MCNAPI ::Scripting::Result<void, ::Scripting::InvalidArgumentError> setMoonColor(
        ::std::variant<
            ::ScriptModuleMinecraft::ScriptRGB,
            ::std::unordered_map<float, ::ScriptModuleMinecraft::ScriptRGB>> const& color
    );

    MCNAPI ::Scripting::Result<void, ::Scripting::InvalidArgumentError>
    setMoonIlluminance(::std::variant<float, ::std::unordered_map<float, float>> const& illuminance);

    MCNAPI ::Scripting::Result<void, ::Scripting::InvalidArgumentError>
    setOrbitalOffsetDegrees(::std::variant<float, ::std::unordered_map<float, float>> const& degrees);

    MCNAPI ::Scripting::Result<void, ::Scripting::InvalidArgumentError>
    setSkyIntensity(::std::variant<float, ::std::unordered_map<float, float>> const& intensity);

    MCNAPI ::Scripting::Result<void, ::Scripting::InvalidArgumentError> setSunColor(
        ::std::variant<
            ::ScriptModuleMinecraft::ScriptRGB,
            ::std::unordered_map<float, ::ScriptModuleMinecraft::ScriptRGB>> const& color
    );

    MCNAPI ::Scripting::Result<void, ::Scripting::InvalidArgumentError>
    setSunIlluminance(::std::variant<float, ::std::unordered_map<float, float>> const& illuminance);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptBiomeLighting() = default;

#if !defined(LL_PLAT_A)
    ScriptBiomeLighting(
        ::ServerLevel*                           serverLevel,
        ::ScriptModuleMinecraft::ScriptBiomeType biomeType,
        ::ScriptModuleMinecraft::ScriptPlayer*   player
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptBiomeLighting(ScriptBiomeLighting const&);
#endif

#if defined(LL_PLAT_A)
    ScriptBiomeLighting& operator=(ScriptBiomeLighting const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::ServerLevel*                           serverLevel,
        ::ScriptModuleMinecraft::ScriptBiomeType biomeType,
        ::ScriptModuleMinecraft::ScriptPlayer*   player
    );
#endif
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
