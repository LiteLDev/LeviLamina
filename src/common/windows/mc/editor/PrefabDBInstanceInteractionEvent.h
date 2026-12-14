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
        // prevent constructor by default
        // NOLINTBEGIN
        MoveRejected& operator=(MoveRejected const&);
        MoveRejected();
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
    // prevent constructor by default
    // NOLINTBEGIN
    PrefabDBInstanceInteractionEvent& operator=(PrefabDBInstanceInteractionEvent const&);
    PrefabDBInstanceInteractionEvent();
    // NOLINTEND
};

} // namespace Editor::Prefabs
