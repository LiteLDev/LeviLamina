#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/camera/aimassist/ScriptAimAssistPresetExclusionData.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct ClassBinding; }
namespace SharedTypes::v1_21_120 { struct CameraAimAssistPresetDefinition; }
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptAimAssistPresetSettings {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                               mIdentifier;
    ::std::unordered_map<::std::string, ::std::string>          mItemSettings;
    ::ScriptModuleMinecraft::ScriptAimAssistPresetExclusionData mExcludedTargets;
    ::std::optional<::std::vector<::std::string>>               mLiquidTargetingItems;
    ::std::optional<::std::string>                              mDefaultItemSettings;
    ::std::optional<::std::string>                              mHandSettings;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ScriptAimAssistPresetSettings();

    MCNAPI ::std::optional<::std::vector<::std::string>> _getExcludedBlockTagTargets() const;

    MCNAPI ::std::optional<::std::vector<::std::string>> _getExcludedBlockTargets() const;

    MCNAPI ::std::optional<::std::vector<::std::string>> _getExcludedEntityTargets() const;

    MCNAPI ::std::optional<::std::vector<::std::string>> _getExcludedEntityTypeFamilyTargets() const;

    MCNAPI ::std::optional<::std::vector<::std::string>> _getLiquidTargetingItems() const;

    MCNAPI void setExcludedBlockTagTargets(::std::optional<::std::vector<::std::string>> blockTagTargets);

    MCNAPI void setExcludedBlockTargets(::std::optional<::std::vector<::std::string>> blockTargets);

    MCNAPI void setExcludedEntityTargets(::std::optional<::std::vector<::std::string>> entityTargets);

    MCNAPI void
    setExcludedEntityTypeFamilyTargets(::std::optional<::std::vector<::std::string>> entityTypeFamilyTargets);

    MCNAPI void setLiquidTargetingItems(::std::optional<::std::vector<::std::string>> items);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptAimAssistPresetSettings(::ScriptModuleMinecraft::ScriptAimAssistPresetSettings const&) = default;

    explicit ScriptAimAssistPresetSettings(::std::string);

    explicit ScriptAimAssistPresetSettings(::SharedTypes::v1_21_120::CameraAimAssistPresetDefinition const&);

    ::ScriptModuleMinecraft::ScriptAimAssistPresetSettings&
    operator=(::ScriptModuleMinecraft::ScriptAimAssistPresetSettings const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptAimAssistPresetSettings();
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
