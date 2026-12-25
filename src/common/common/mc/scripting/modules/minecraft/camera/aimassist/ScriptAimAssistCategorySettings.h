#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct ClassBinding; }
namespace SharedTypes::v1_21_50 { struct CameraAimAssistCategoryDefinition; }
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptAimAssistCategorySettings {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                            mName;
    ::std::unordered_map<::std::string, int> mEntityPriorities;
    ::std::unordered_map<::std::string, int> mBlockPriorities;
    ::std::unordered_map<::std::string, int> mBlockTagPriorities;
    ::std::unordered_map<::std::string, int> mEntityTypeFamilyPriorities;
    int                                      mDefaultEntityPriority;
    int                                      mDefaultBlockPriority;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ScriptAimAssistCategorySettings();

    MCNAPI ::std::unordered_map<::std::string, int> getBlockPriorities() const;

    MCNAPI ::std::unordered_map<::std::string, int> getBlockTagPriorities() const;

    MCNAPI ::std::unordered_map<::std::string, int> getEntityPriorities() const;

    MCNAPI ::std::unordered_map<::std::string, int> getEntityTypeFamilyPriorities() const;

    MCNAPI void setBlockPriorities(::std::unordered_map<::std::string, int> blockPriorities);

    MCNAPI void setBlockTagPriorities(::std::unordered_map<::std::string, int> blockTagPriorities);

    MCNAPI void setEntityPriorities(::std::unordered_map<::std::string, int> entityPriorities);

    MCNAPI void setEntityTypeFamilyPriorities(::std::unordered_map<::std::string, int> entityTypeFamilyPriorities);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptAimAssistCategorySettings(::ScriptModuleMinecraft::ScriptAimAssistCategorySettings const&) = default;

    explicit ScriptAimAssistCategorySettings(::std::string);

    explicit ScriptAimAssistCategorySettings(::SharedTypes::v1_21_50::CameraAimAssistCategoryDefinition const&);

    ::ScriptModuleMinecraft::ScriptAimAssistCategorySettings&
    operator=(::ScriptModuleMinecraft::ScriptAimAssistCategorySettings const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptAimAssistCategorySettings();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
