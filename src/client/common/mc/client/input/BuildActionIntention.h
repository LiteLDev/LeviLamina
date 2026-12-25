#pragma once

#include "mc/_HeaderOutputPredefine.h"

class BuildActionIntention : public ::ll::IndirectReturn<BuildActionIntention> {
public:
    // member variables
    // NOLINTBEGIN
    int mAction;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BuildActionIntention() = default;

    explicit BuildActionIntention(int);
    // NOLINTEND
};
