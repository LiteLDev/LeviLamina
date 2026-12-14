#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Services {

class EditorPlaytestManagerServiceProvider {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EditorPlaytestManagerServiceProvider();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EditorPlaytestManagerServiceProvider() = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::Services
