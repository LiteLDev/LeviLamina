#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/models/PackListType.h"

// auto generated forward declare list
// clang-format off
struct PackContentItem;
// clang-format on

namespace World {

struct PendingPackRemoval {
public:
    // PendingPackRemoval inner types define
    using PackItemContentPtr = ::std::shared_ptr<::PackContentItem const>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::shared_ptr<::PackContentItem const>> mContentToMove;
    ::PackListType                                            mToPackList;
    ::std::shared_ptr<::PackContentItem const>                mPackItem;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~PendingPackRemoval();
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

} // namespace World
