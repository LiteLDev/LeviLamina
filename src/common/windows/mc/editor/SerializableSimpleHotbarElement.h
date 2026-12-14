#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor {

struct SerializableSimpleHotbarElement {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 40> mUnk9a569f;
    ::ll::UntypedStorage<8, 48> mUnke7b2e3;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~SerializableSimpleHotbarElement();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SerializableSimpleHotbarElement& operator=(SerializableSimpleHotbarElement const&);
    SerializableSimpleHotbarElement();
    SerializableSimpleHotbarElement(SerializableSimpleHotbarElement const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor
