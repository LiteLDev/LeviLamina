#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ShouldUpdateBoundingBoxRequestComponent {
public:
    // ShouldUpdateBoundingBoxRequestComponent inner types declare
    // clang-format off
    struct UpdateFromDefinition;
    struct UpdateFromValue;
    // clang-format on

    // ShouldUpdateBoundingBoxRequestComponent inner types define
    struct UpdateFromDefinition {};

    struct UpdateFromValue {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 8> mUnk210ffd;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<
        ::ShouldUpdateBoundingBoxRequestComponent::UpdateFromDefinition,
        ::ShouldUpdateBoundingBoxRequestComponent::UpdateFromValue>
        mUpdate;
    // NOLINTEND
};
