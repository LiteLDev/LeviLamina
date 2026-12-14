#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/packet/GraphicsOverrideParameterType.h"

// auto generated forward declare list
// clang-format off
class ServerLevel;
namespace ScriptModuleMinecraft { class ScriptBiomeType; }
namespace ScriptModuleMinecraft { class ScriptPlayer; }
namespace ScriptModuleServerGraphics { struct BiomeKey; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { struct EngineError; }
namespace Scripting { struct InvalidArgumentError; }
namespace Scripting { template <typename T0, typename... T1> class Result; }
// clang-format on

namespace ScriptModuleServerGraphics {

class ScriptBiomeWater {
public:
    // ScriptBiomeWater inner types define
    using Key = ::ScriptModuleServerGraphics::BiomeKey;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk21a58e;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkbfa5ae;
    ::ll::UntypedStorage<8, 8>                     mUnk64fc58;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnkb7a915;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~ScriptBiomeWater();
#endif

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError>
    _sendResetPacket(::GraphicsOverrideParameterType parameterType);

    MCNAPI ::Scripting::Result<void, ::Scripting::InvalidArgumentError>
    _sendSetPacket(::GraphicsOverrideParameterType parameterType, float inValue, float minValue, float maxValue);

#if !defined(LL_PLAT_A)
    MCNAPI ::ScriptModuleServerGraphics::ScriptBiomeWater&
    operator=(::ScriptModuleServerGraphics::ScriptBiomeWater const&);

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError> resetCDOM();

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError> resetChlorophyll();

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError> resetSuspendedSediment();

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError> resetWavesDepth();

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError> resetWavesDirectionIncrement();

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError> resetWavesFrequency();

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError> resetWavesFrequencyScaling();

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError> resetWavesMix();

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError> resetWavesOctaves();

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError> resetWavesPull();

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError> resetWavesShape();

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError> resetWavesSpeed();

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError> resetWavesSpeedScaling();
#endif

    MCNAPI ::Scripting::Result<void, ::Scripting::InvalidArgumentError> setCDOM(float cdom);

    MCNAPI ::Scripting::Result<void, ::Scripting::InvalidArgumentError> setChlorophyll(float chlorophyll);

    MCNAPI ::Scripting::Result<void, ::Scripting::InvalidArgumentError> setSuspendedSediment(float suspendedSediment);

    MCNAPI ::Scripting::Result<void, ::Scripting::InvalidArgumentError> setWavesDepth(float wavesDepth);

    MCNAPI ::Scripting::Result<void, ::Scripting::InvalidArgumentError>
    setWavesDirectionIncrement(float wavesDirectionIncrement);

    MCNAPI ::Scripting::Result<void, ::Scripting::InvalidArgumentError> setWavesFrequency(float wavesFrequency);

    MCNAPI ::Scripting::Result<void, ::Scripting::InvalidArgumentError>
    setWavesFrequencyScaling(float wavesFrequencyScaling);

    MCNAPI ::Scripting::Result<void, ::Scripting::InvalidArgumentError> setWavesMix(float wavesMix);

    MCNAPI ::Scripting::Result<void, ::Scripting::InvalidArgumentError> setWavesPull(float wavesPull);

    MCNAPI ::Scripting::Result<void, ::Scripting::InvalidArgumentError> setWavesShape(float wavesShape);

    MCNAPI ::Scripting::Result<void, ::Scripting::InvalidArgumentError> setWavesSpeed(float wavesSpeed);

    MCNAPI ::Scripting::Result<void, ::Scripting::InvalidArgumentError> setWavesSpeedScaling(float wavesSpeedScaling);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptBiomeWater() = default;

    ScriptBiomeWater(::ServerLevel*, ::ScriptModuleMinecraft::ScriptBiomeType, ::ScriptModuleMinecraft::ScriptPlayer*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptBiomeWater(ScriptBiomeWater const&);
#endif

#if defined(LL_PLAT_A)
    ScriptBiomeWater& operator=(ScriptBiomeWater const&);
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
