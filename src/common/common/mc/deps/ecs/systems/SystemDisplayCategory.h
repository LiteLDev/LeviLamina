#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct SystemDisplayCategory {
public:
    // SystemDisplayCategory inner types define
    using Index = uchar;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkaeb8ec;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit SystemDisplayCategory(::std::string_view);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SystemDisplayCategory& operator=(SystemDisplayCategory const&);
    SystemDisplayCategory();
    // NOLINTEND
};
