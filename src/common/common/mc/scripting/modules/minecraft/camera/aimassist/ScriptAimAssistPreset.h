#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ServerLevel;
namespace Scripting { struct ClassBinding; }
namespace Scripting { struct EngineError; }
namespace Scripting { template <typename T0, typename... T1> class Result; }
namespace Scripting { template <typename T0> class Result_deprecated; }
namespace SharedTypes::v1_21_120 { struct CameraAimAssistPresetDefinition; }
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptAimAssistPreset {
public:
    // member variables
    // NOLINTBEGIN
    ::gsl::not_null<::ServerLevel*> mLevel;
    ::std::string                   mIdentifier;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::SharedTypes::v1_21_120::CameraAimAssistPresetDefinition const* _getPresetDefinition() const;

    MCNAPI ::Scripting::Result_deprecated<::std::optional<::std::string>> getDefaultItemSettings() const;

    MCNAPI ::Scripting::Result<::std::vector<::std::string>, ::Scripting::EngineError>
    getExcludedBlockTagTargets() const;

    MCNAPI ::Scripting::Result_deprecated<::std::vector<::std::string>> getExcludedBlockTargets() const;

    MCNAPI ::Scripting::Result_deprecated<::std::vector<::std::string>> getExcludedEntityTargets() const;

    MCNAPI ::Scripting::Result<::std::vector<::std::string>, ::Scripting::EngineError>
    getExcludedEntityTypeFamilyTargets() const;

    MCNAPI ::Scripting::Result_deprecated<::std::optional<::std::string>> getHandSettings() const;

    MCNAPI ::Scripting::Result_deprecated<::std::vector<::std::string>> getLiquidTargetingItems() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptAimAssistPreset(::gsl::not_null<::ServerLevel*>, ::std::string);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptAimAssistPreset();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
