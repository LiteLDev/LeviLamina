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
#if !defined(LL_PLAT_A)
    MCNAPI ActionValue(::npc::ActionValue const&);
#endif

    MCNAPI ~ActionValue();

    MCNAPI ::npc::ActionValue& operator=(::std::string_view newName);

#if defined(LL_PLAT_A)
    MCNAPI ::std::string_view rawValue() const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::npc::ActionValue& operator=(::npc::ActionValue&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ActionValue& operator=(ActionValue const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::npc::ActionValue const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace npc
