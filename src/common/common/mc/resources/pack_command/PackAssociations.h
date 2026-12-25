#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Pack;
#endif
// clang-format on

namespace PackCommand {

struct PackAssociations {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk2e9f7f;
    ::ll::UntypedStorage<8, 16> mUnk1f7b05;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::Pack* operator->();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PackAssociations& operator=(PackAssociations const&);
    PackAssociations();
#endif
    // NOLINTEND
};

} // namespace PackCommand
