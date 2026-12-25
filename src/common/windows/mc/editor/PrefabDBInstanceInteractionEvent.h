#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Prefabs {

struct PrefabDBInstanceInteractionEvent {
public:
    // PrefabDBInstanceInteractionEvent inner types declare
    // clang-format off
    struct Clicked;
    struct MoveRejected;
    struct Moved;
    // clang-format on

    // PrefabDBInstanceInteractionEvent inner types define
    struct Clicked {
    public:
        // member variables
        // NOLINTBEGIN
        bool mUnk71c8e0 : 1;
        bool mUnkcd0eb3 : 1;
        bool mUnkb1e345 : 1;
        // NOLINTEND
    };

    struct MoveRejected {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 12> mUnkff9f09;
        ::ll::UntypedStorage<4, 12> mUnkebef12;
        ::ll::UntypedStorage<8, 24> mUnka3ed4d;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~MoveRejected();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        MoveRejected& operator=(MoveRejected const&);
        MoveRejected();
        MoveRejected(MoveRejected const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct Moved {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 12> mUnk244fa9;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Moved& operator=(Moved const&);
        Moved();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk3cffbe;
    ::ll::UntypedStorage<8, 16> mUnkcf1755;
    ::ll::UntypedStorage<8, 56> mUnk51d38e;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~PrefabDBInstanceInteractionEvent();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PrefabDBInstanceInteractionEvent& operator=(PrefabDBInstanceInteractionEvent const&);
    PrefabDBInstanceInteractionEvent();
    PrefabDBInstanceInteractionEvent(PrefabDBInstanceInteractionEvent const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::Prefabs
