#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Diagnostics {

class MinimapDebugTimer : public ::ll::IndirectReturn<MinimapDebugTimer> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk53677f;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MinimapDebugTimer() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MinimapDebugTimer& operator=(MinimapDebugTimer const&);
    // NOLINTEND
};

} // namespace Editor::Diagnostics
