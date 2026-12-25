#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct BlockCollisionEvaluationQueueComponent {
public:
    // BlockCollisionEvaluationQueueComponent inner types declare
    // clang-format off
    struct Data;
    // clang-format on

    // BlockCollisionEvaluationQueueComponent inner types define
    struct Data {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 12> mUnk5a5797;
        ::ll::UntypedStorage<4, 4>  mUnk3da007;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Data& operator=(Data const&);
        Data();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::BlockCollisionEvaluationQueueComponent::Data> mToEvaluate;
    // NOLINTEND
};
