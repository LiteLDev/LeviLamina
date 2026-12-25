#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Scripting::internal {

struct BaseScriptComponent {
public:
    // BaseScriptComponent inner types define
    template <typename T0>
    struct Traits {};

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>                                        mUnka330d8;
    ::ll::UntypedStorage<1, 1>                                        mUnke616b9;
    ::ll::UntypedStorage<8, 8>                                        mUnk798333;
    ::ll::UntypedStorage<8, 8>                                        mUnk8b7f07;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkac2f86;
    ::ll::UntypedStorage<8, 8>                                        mUnkb15346;
    ::ll::UntypedStorage<4, 4>                                        mUnk2f594b;
    ::ll::UntypedStorage<4, 4>                                        mUnk82a77b;
    ::ll::UntypedStorage<8, 8>                                        mUnk87e480;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseScriptComponent& operator=(BaseScriptComponent const&);
    BaseScriptComponent();
    // NOLINTEND
};

} // namespace Scripting::internal
