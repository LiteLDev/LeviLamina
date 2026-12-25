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
#if defined(LL_PLAT_C)
    MCNAPI RealmSlot(::OreUI::RealmSlot const&);
#endif

    MCNAPI ~RealmSlot();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    RealmSlot& operator=(RealmSlot const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::OreUI::RealmSlot const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace OreUI
