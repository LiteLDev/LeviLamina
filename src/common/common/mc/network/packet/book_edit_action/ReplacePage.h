#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace BookEditAction {

struct ReplacePage {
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
    MCNAPI ReplacePage(::BookEditAction::ReplacePage const&);

    MCNAPI ::BookEditAction::ReplacePage& operator=(::BookEditAction::ReplacePage&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::BookEditAction::ReplacePage const&) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ReplacePage& operator=(ReplacePage const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::BookEditAction::ReplacePage const&);
#endif
    // NOLINTEND
};

} // namespace BookEditAction
