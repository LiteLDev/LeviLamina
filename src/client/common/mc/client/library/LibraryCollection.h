#pragma once

#include "mc/_HeaderOutputPredefine.h"

#if defined(LL_PLAT_C)
class LibraryCollection : public ::ll::UntypedStorage<8, 208>,
                          public ::std::enable_shared_from_this<::LibraryCollection>
#else
class alignas(16) LibraryCollection : public ::ll::UntypedStorage<8, 184>,
                                      public ::std::enable_shared_from_this<::LibraryCollection>
#endif
{
public:
    // LibraryCollection inner types define
    enum class LibrarySortMode : uchar {
        Title          = 0,
        NewThenTitle   = 1,
        LockedThenDate = 2,
        Relevance      = 3,
    };
};
