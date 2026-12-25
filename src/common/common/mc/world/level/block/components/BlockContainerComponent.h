#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct BlockContainerDescription;
// clang-format on

struct BlockContainerComponent {
public:
    // member variables
    // NOLINTBEGIN
    uchar                          mSlotCount;
    ::std::optional<::std::string> mTitle;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlockContainerComponent() = default;

    explicit BlockContainerComponent(::BlockContainerDescription const&);
    // NOLINTEND
};
