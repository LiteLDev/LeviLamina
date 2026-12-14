#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/threading/TaskGroup.h"

// auto generated forward declare list
// clang-format off
namespace cohtml { class Library; }
// clang-format on

namespace OreUI {

class LayoutScheduler {
public:
    // member variables
    // NOLINTBEGIN
    ::cohtml::Library& mLibrary;
    ::TaskGroup        mTaskGroup;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void waitUntilLayoutIsCompleted();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit LayoutScheduler(::cohtml::Library&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LayoutScheduler& operator=(LayoutScheduler const&);
    LayoutScheduler();
    // NOLINTEND
};

} // namespace OreUI
