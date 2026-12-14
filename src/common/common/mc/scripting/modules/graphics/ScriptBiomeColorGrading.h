#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/packet/GraphicsOverrideParameterType.h"

// auto generated forward declare list
// clang-format off
class ServerLevel;
class Vec3;
namespace ScriptModuleMinecraft { class ScriptBiomeType; }
namespace ScriptModuleMinecraft { class ScriptPlayer; }
namespace ScriptModuleServerGraphics { struct BiomeKey; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { struct EngineError; }
namespace Scripting { struct InvalidArgumentError; }
namespace Scripting { template <typename T0, typename... T1> class Result; }
// clang-format on

namespace ScriptModuleServerGraphics {

class ScriptBiomeColorGrading {
public:
    // ScriptBiomeColorGrading inner types define
    using Key = ::ScriptModuleServerGraphics::BiomeKey;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk5266e5;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk6f1fdb;
    ::ll::UntypedStorage<8, 8>                     mUnk24bbb0;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnkf6056a;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~ScriptBiomeColorGrading();
#endif

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError>
    _sendResetPacket(::GraphicsOverrideParameterType parameterType);

    MCNAPI ::Scripting::Result<void, ::Scripting::InvalidArgumentError> _sendSetPacket(
        ::GraphicsOverrideParameterType parameterType,
        ::Vec3 const&                   inValue,
        ::Vec3 const&                   minValue,
        ::Vec3 const&                   maxValue
    );

    MCNAPI ::Scripting::Result<void, ::Scripting::InvalidArgumentError>
    _sendSetPacket(::GraphicsOverrideParameterType parameterType, float inValue, float minValue, float maxValue);

#if !defined(LL_PLAT_A)
    MCNAPI ::ScriptModuleServerGraphics::ScriptBiomeColorGrading&
    operator=(::ScriptModuleServerGraphics::ScriptBiomeColorGrading const&);

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError> resetHighlightsContrast();

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError> resetHighlightsGain();

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError> resetHighlightsGamma();

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError> resetHighlightsMin();

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError> resetHighlightsOffset();

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError> resetHighlightsSaturation();

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError> resetMidtonesContrast();

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError> resetMidtonesGain();

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError> resetMidtonesGamma();

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError> resetMidtonesOffset();

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError> resetMidtonesSaturation();

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError> resetShadowsContrast();

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError> resetShadowsGain();

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError> resetShadowsGamma();

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError> resetShadowsMax();

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError> resetShadowsOffset();

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError> resetShadowsSaturation();

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError> resetTemperature();
#endif

    MCNAPI ::Scripting::Result<void, ::Scripting::InvalidArgumentError>
    setHighlightsContrast(::Vec3 const& highlightsContrast);

    MCNAPI ::Scripting::Result<void, ::Scripting::InvalidArgumentError> setHighlightsGain(::Vec3 highlightsGain);

    MCNAPI ::Scripting::Result<void, ::Scripting::InvalidArgumentError> setHighlightsGamma(::Vec3 highlightsGamma);

    MCNAPI ::Scripting::Result<void, ::Scripting::InvalidArgumentError> setHighlightsMin(float highlightsMin);

    MCNAPI ::Scripting::Result<void, ::Scripting::InvalidArgumentError> setHighlightsOffset(::Vec3 highlightsOffset);

    MCNAPI ::Scripting::Result<void, ::Scripting::InvalidArgumentError>
    setHighlightsSaturation(::Vec3 highlightsSaturation);

    MCNAPI ::Scripting::Result<void, ::Scripting::InvalidArgumentError>
    setMidtonesContrast(::Vec3 const& midtonesContrast);

    MCNAPI ::Scripting::Result<void, ::Scripting::InvalidArgumentError> setMidtonesGain(::Vec3 midtonesGain);

    MCNAPI ::Scripting::Result<void, ::Scripting::InvalidArgumentError> setMidtonesGamma(::Vec3 midtonesGamma);

    MCNAPI ::Scripting::Result<void, ::Scripting::InvalidArgumentError> setMidtonesOffset(::Vec3 midtonesOffset);

    MCNAPI ::Scripting::Result<void, ::Scripting::InvalidArgumentError>
    setMidtonesSaturation(::Vec3 midtonesSaturation);

    MCNAPI ::Scripting::Result<void, ::Scripting::InvalidArgumentError>
    setShadowsContrast(::Vec3 const& shadowsContrast);

    MCNAPI ::Scripting::Result<void, ::Scripting::InvalidArgumentError> setShadowsGain(::Vec3 shadowsGain);

    MCNAPI ::Scripting::Result<void, ::Scripting::InvalidArgumentError> setShadowsGamma(::Vec3 shadowsGamma);

    MCNAPI ::Scripting::Result<void, ::Scripting::InvalidArgumentError> setShadowsMax(float shadowsMax);

    MCNAPI ::Scripting::Result<void, ::Scripting::InvalidArgumentError> setShadowsOffset(::Vec3 shadowsOffset);

    MCNAPI ::Scripting::Result<void, ::Scripting::InvalidArgumentError> setShadowsSaturation(::Vec3 shadowsSaturation);

    MCNAPI ::Scripting::Result<void, ::Scripting::InvalidArgumentError> setTemperature(float temperature);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptBiomeColorGrading() = default;

    ScriptBiomeColorGrading(
        ::ServerLevel*,
        ::ScriptModuleMinecraft::ScriptBiomeType,
        ::ScriptModuleMinecraft::ScriptPlayer*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptBiomeColorGrading(ScriptBiomeColorGrading const&);
#endif

#if defined(LL_PLAT_A)
    ScriptBiomeColorGrading& operator=(ScriptBiomeColorGrading const&);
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
