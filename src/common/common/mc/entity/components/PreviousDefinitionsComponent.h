#pragma once

#include "mc/_HeaderOutputPredefine.h"

class PreviousDefinitionsComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::string> const* mPreviousDefinitions;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit PreviousDefinitionsComponent(::std::vector<::std::string> const*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PreviousDefinitionsComponent();
    // NOLINTEND
};
