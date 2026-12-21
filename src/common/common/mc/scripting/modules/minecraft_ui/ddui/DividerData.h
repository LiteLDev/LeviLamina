#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ScriptModuleMinecraftServerUI {

struct DividerData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 40> mUnk22a5cd;
    ::ll::UntypedStorage<8, 48> mUnk7b88b9;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~DividerData();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DividerData& operator=(DividerData const&);
    DividerData();
    DividerData(DividerData const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraftServerUI
