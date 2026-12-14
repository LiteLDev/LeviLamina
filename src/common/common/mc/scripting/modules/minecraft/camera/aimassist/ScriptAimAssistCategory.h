#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ServerLevel;
namespace Scripting { struct ClassBinding; }
namespace Scripting { struct EngineError; }
namespace Scripting { template <typename T0, typename... T1> class Result; }
namespace Scripting { template <typename T0> class Result_deprecated; }
namespace SharedTypes::v1_21_50 { struct CameraAimAssistCategoryDefinition; }
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptAimAssistCategory {
public:
    // member variables
    // NOLINTBEGIN
    ::gsl::not_null<::ServerLevel*> mLevel;
    ::std::string                   mName;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::SharedTypes::v1_21_50::CameraAimAssistCategoryDefinition const* _getCategoryDefinition() const;

    MCNAPI ::Scripting::Result_deprecated<::std::unordered_map<::std::string, int>> getBlockPriorities() const;

    MCNAPI ::Scripting::Result<::std::unordered_map<::std::string, int>, ::Scripting::EngineError>
    getBlockTagPriorities() const;

    MCNAPI ::Scripting::Result_deprecated<int> getDefaultBlockPriority() const;

    MCNAPI ::Scripting::Result_deprecated<int> getDefaultEntityPriority() const;

    MCNAPI ::Scripting::Result_deprecated<::std::unordered_map<::std::string, int>> getEntityPriorities() const;

    MCNAPI ::Scripting::Result<::std::unordered_map<::std::string, int>, ::Scripting::EngineError>
    getEntityTypeFamilyPriorities() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptAimAssistCategory(::gsl::not_null<::ServerLevel*>, ::std::string);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptAimAssistCategory();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
