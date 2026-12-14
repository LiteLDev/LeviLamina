#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Scripting::QuickJS {

struct CurrentlyOwnedArrayProperties {
public:
    // CurrentlyOwnedArrayProperties inner types declare
    // clang-format off
    struct Prop;
    // clang-format on

    // CurrentlyOwnedArrayProperties inner types define
    struct Prop {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>  mUnk8478ce;
        ::ll::UntypedStorage<8, 32> mUnkfa09ec;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Prop& operator=(Prop const&);
        Prop();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnkab3f17;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CurrentlyOwnedArrayProperties& operator=(CurrentlyOwnedArrayProperties const&);
    CurrentlyOwnedArrayProperties();
#endif
    // NOLINTEND
};

} // namespace Scripting::QuickJS
