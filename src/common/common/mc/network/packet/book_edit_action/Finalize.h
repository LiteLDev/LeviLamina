#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace BookEditAction {

struct Finalize {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mTitle;
    ::std::string mAuthor;
    ::std::string mXuid;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Finalize(::BookEditAction::Finalize const&);

#if !defined(LL_PLAT_A)
    MCNAPI ~Finalize();

    MCNAPI ::BookEditAction::Finalize& operator=(::BookEditAction::Finalize const&);

    MCNAPI ::BookEditAction::Finalize& operator=(::BookEditAction::Finalize&&);
#endif

    MCNAPI bool operator==(::BookEditAction::Finalize const&) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    Finalize& operator=(Finalize const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::BookEditAction::Finalize const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace BookEditAction
