#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/entity/components/AnimationEventType.h"

class AnimationEventComponent {
public:
    // AnimationEventComponent inner types declare
    // clang-format off
    struct AnimationStateData;
    // clang-format on

    // AnimationEventComponent inner types define
    struct AnimationStateData {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnkf66596;
        ::ll::UntypedStorage<1, 1> mUnkd296f6;
        ::ll::UntypedStorage<1, 1> mUnkc892bb;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        explicit AnimationStateData(::AnimationEventType);
#endif

#if defined(LL_PLAT_A)
        explicit AnimationStateData(::AnimationEventType const);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        AnimationStateData& operator=(AnimationStateData const&);
        AnimationStateData();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::AnimationEventComponent::AnimationStateData> mObservedAnimationStates;
    // NOLINTEND
};
