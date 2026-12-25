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
    MCNAPI NetworkWorldActivity(::OreUI::NetworkWorldActivity const&);

    MCNAPI ~NetworkWorldActivity();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NetworkWorldActivity& operator=(NetworkWorldActivity const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::NetworkWorldActivity const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace OreUI
