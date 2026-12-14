#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace npc {

struct ActionValue {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mRawText;
    ::std::string mText;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::npc::ActionValue& operator=(::std::string_view newName);

#if defined(LL_PLAT_A)
    MCNAPI ::std::string_view rawValue() const;

    MCNAPI ~ActionValue();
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
