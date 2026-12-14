#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Widgets {

struct MouseButtonEventData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk1a28a7;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MouseButtonEventData() = default;

    explicit MouseButtonEventData(uchar);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MouseButtonEventData& operator=(MouseButtonEventData const&);
    // NOLINTEND
};

} // namespace Editor::Widgets
