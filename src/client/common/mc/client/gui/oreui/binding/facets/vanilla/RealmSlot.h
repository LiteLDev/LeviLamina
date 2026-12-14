#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace OreUI {

struct RealmSlot {
public:
    // member variables
    // NOLINTBEGIN
    int           id;
    ::std::string worldName;
    ::std::string slotImage;
    bool          empty;
    int           gameMode;
    bool          hardcore;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~RealmSlot();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace OreUI
