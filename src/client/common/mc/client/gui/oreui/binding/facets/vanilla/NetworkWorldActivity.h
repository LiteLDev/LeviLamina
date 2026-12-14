#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/resources/AllowListPath.h"

namespace OreUI {

struct NetworkWorldActivity {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::AllowListPath imagePath;
    ::std::string          title;
    ::std::string          subtitle;
    ::std::string          description;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI NetworkWorldActivity(::OreUI::NetworkWorldActivity const&);

    MCNAPI ~NetworkWorldActivity();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    NetworkWorldActivity& operator=(NetworkWorldActivity const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::NetworkWorldActivity const&);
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
