#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/gamerefs_entity/GameRefsEntity.h"
#include "mc/deps/game_refs/WeakRef.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
// clang-format on

class TripodCameraTakePictureComponent {
public:
    // TripodCameraTakePictureComponent inner types declare
    // clang-format off
#if !defined(LL_PLAT_A)
    class Definition;
#endif
    // clang-format on

    // TripodCameraTakePictureComponent inner types define
#if !defined(LL_PLAT_A)
    class Definition {};
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::WeakRef<::EntityContext> mSubject;
    // NOLINTEND
};
