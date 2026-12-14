#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace NetherNet::RunLoop {

class Controller {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkfce675;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Controller() = default;

    ~Controller() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Controller& operator=(Controller const&);
#endif
    // NOLINTEND
};

} // namespace NetherNet::RunLoop
