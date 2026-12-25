#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace BookEditAction {

struct AddPage {
public:
    // member variables
    // NOLINTBEGIN
    int           mPageIndex;
    ::std::string mPageText;
    ::std::string mPhotoName;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI AddPage(::BookEditAction::AddPage const&);

    MCNAPI ::BookEditAction::AddPage& operator=(::BookEditAction::AddPage&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::BookEditAction::AddPage const&) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AddPage& operator=(AddPage const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::BookEditAction::AddPage const&);
#endif
    // NOLINTEND
};

} // namespace BookEditAction
