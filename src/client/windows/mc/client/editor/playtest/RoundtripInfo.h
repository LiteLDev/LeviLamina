#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

namespace Editor::Playtest {

class RoundtripInfo : public ::Bedrock::EnableNonOwnerReferences {
public:
    // RoundtripInfo inner types define
    enum class State : int {
        EditorToGame   = 0,
        GameToEditor   = 1,
        EditorToEditor = 2,
        Finished       = 3,
    };
};

} // namespace Editor::Playtest
