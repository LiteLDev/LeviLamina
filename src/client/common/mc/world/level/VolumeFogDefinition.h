#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct VolumeFogDefinition {
public:
    // VolumeFogDefinition inner types declare
    // clang-format off
    struct ConstrainedString;
    // clang-format on

    // VolumeFogDefinition inner types define
    struct ConstrainedString {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_SC(24, 32)> mUnkc08512;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit ConstrainedString(::std::string);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ConstrainedString& operator=(ConstrainedString const&);
        ConstrainedString();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::VolumeFogDefinition::ConstrainedString mFogDefintionIdentifier;
    int                                      mPriority;
    // NOLINTEND
};
