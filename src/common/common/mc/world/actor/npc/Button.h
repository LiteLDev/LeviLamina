#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace npc {

struct Button {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mRawName;
    ::std::string mName;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::npc::Button& operator=(::std::string_view newName);

#if defined(LL_PLAT_A)
    MCNAPI ~Button();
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

} // namespace npc
