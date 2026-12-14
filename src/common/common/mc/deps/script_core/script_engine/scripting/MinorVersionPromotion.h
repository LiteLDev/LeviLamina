#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct ModuleDescriptor; }
namespace Scripting { struct Version; }
// clang-format on

namespace Scripting {

struct MinorVersionPromotion {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(96, 80)> mUnkc04817;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(96, 80)> mUnk5c8c9b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk9e2ae4;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk44ad7d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~MinorVersionPromotion();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MinorVersionPromotion(
        ::Scripting::ModuleDescriptor const&,
        ::Scripting::ModuleDescriptor const&,
        ::Scripting::Version const&,
        ::Scripting::Version const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MinorVersionPromotion& operator=(MinorVersionPromotion const&);
    MinorVersionPromotion();
    MinorVersionPromotion(MinorVersionPromotion const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Scripting
