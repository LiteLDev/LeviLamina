#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class AABB;
class StrictEntityContext;
class Vec3;
// clang-format on

struct CameraAimAssistEntityTargetComponent {
public:
    // CameraAimAssistEntityTargetComponent inner types declare
    // clang-format off
    struct EntityStatus;
    // clang-format on

    // CameraAimAssistEntityTargetComponent inner types define
    struct EntityStatus {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 24> mUnkde2611;
        ::ll::UntypedStorage<4, 12> mUnk8cbdad;
        ::ll::UntypedStorage<4, 4>  mUnk98210d;
        ::ll::UntypedStorage<4, 8>  mUnkb81ef5;
        ::ll::UntypedStorage<1, 1>  mUnk896489;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI EntityStatus(
            ::AABB const&                hitbox,
            ::Vec3 const&                position,
            float                        priorityPercentage,
            ::StrictEntityContext const& entityContext,
            bool                         obstructed
        );
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        EntityStatus(
            ::AABB const&                hitbox,
            ::Vec3 const&                position,
            float                        priorityPercentage,
            ::StrictEntityContext const& entityContext,
            bool                         obstructed
        );
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        EntityStatus& operator=(EntityStatus const&);
        EntityStatus();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(
            ::AABB const&                hitbox,
            ::Vec3 const&                position,
            float                        priorityPercentage,
            ::StrictEntityContext const& entityContext,
            bool                         obstructed
        );
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::CameraAimAssistEntityTargetComponent::EntityStatus> mEntitiesInFrustum;
    // NOLINTEND
};
