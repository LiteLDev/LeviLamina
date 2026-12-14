#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Services {

struct MinimapMarkerData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk20cb5a;
    ::ll::UntypedStorage<8, 32> mUnk42b499;
    ::ll::UntypedStorage<4, 12> mUnk49621c;
    ::ll::UntypedStorage<4, 4>  mUnk105930;
    ::ll::UntypedStorage<4, 16> mUnkb7a1cd;
    ::ll::UntypedStorage<8, 32> mUnk4e554e;
    ::ll::UntypedStorage<8, 32> mUnk43d808;
    ::ll::UntypedStorage<1, 1>  mUnk609df9;
    ::ll::UntypedStorage<4, 4>  mUnk3b86f9;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI MinimapMarkerData(::Editor::Services::MinimapMarkerData const&);

    MCNAPI ~MinimapMarkerData();

    MCNAPI ::Editor::Services::MinimapMarkerData& operator=(::Editor::Services::MinimapMarkerData const&);

    MCNAPI ::Editor::Services::MinimapMarkerData& operator=(::Editor::Services::MinimapMarkerData&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MinimapMarkerData();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::Services::MinimapMarkerData const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::Services

namespace Editor::Services {

// free functions
// NOLINTBEGIN
MCNAPI bool operator==(::Editor::Services::MinimapMarkerData const&, ::Editor::Services::MinimapMarkerData const&);
// NOLINTEND

} // namespace Editor::Services
