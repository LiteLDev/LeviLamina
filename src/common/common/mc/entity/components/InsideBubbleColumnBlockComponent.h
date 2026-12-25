#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct InsideBubbleColumnBlockComponent {
public:
    // InsideBubbleColumnBlockComponent inner types declare
    // clang-format off
    struct AboveColumnData;
    struct InsideColumnData;
    // clang-format on

    // InsideBubbleColumnBlockComponent inner types define
#if !defined(LL_PLAT_A)
    using DataVariant = ::std::variant<
        ::InsideBubbleColumnBlockComponent::AboveColumnData,
        ::InsideBubbleColumnBlockComponent::InsideColumnData>;
#endif

    struct AboveColumnData {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 12> mUnk511b76;
        ::ll::UntypedStorage<1, 1>  mUnkbf7308;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        AboveColumnData& operator=(AboveColumnData const&);
        AboveColumnData();
#endif
        // NOLINTEND
    };

    struct InsideColumnData {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 12> mUnkacc4da;
        ::ll::UntypedStorage<1, 1>  mUnk38a401;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        InsideColumnData& operator=(InsideColumnData const&);
        InsideColumnData();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::variant<
        ::InsideBubbleColumnBlockComponent::AboveColumnData,
        ::InsideBubbleColumnBlockComponent::InsideColumnData>>
        mData;
    // NOLINTEND
};
