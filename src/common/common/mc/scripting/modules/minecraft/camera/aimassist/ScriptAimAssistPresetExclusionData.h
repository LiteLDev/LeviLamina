#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ScriptModuleMinecraft {

struct ScriptAimAssistPresetExclusionData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::std::vector<::std::string>> mBlocks;
    ::std::optional<::std::vector<::std::string>> mActors;
    ::std::optional<::std::vector<::std::string>> mBlockTags;
    ::std::optional<::std::vector<::std::string>> mEntityTypeFamilies;
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
