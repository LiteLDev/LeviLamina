#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ScriptModuleMinecraftServerUI {

struct RowData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 40> mUnkaaeb78;
    ::ll::UntypedStorage<8, 24> mUnkdeee68;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~RowData();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RowData& operator=(RowData const&);
    RowData();
    RowData(RowData const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraftServerUI
