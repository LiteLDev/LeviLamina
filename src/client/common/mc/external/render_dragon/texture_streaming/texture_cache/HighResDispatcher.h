#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace dragon::texturestreaming {

struct HighResDispatcher {
public:
    // HighResDispatcher inner types declare
    // clang-format off
    struct ActivePendingFetchEntry;
    struct PendingFetch;
    // clang-format on

    // HighResDispatcher inner types define
    struct ActivePendingFetchEntry {};

    struct PendingFetch {};

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_SC(4, 8), LL_PLATVAL_SC(40, 80)> mUnk6ac558;
    ::ll::UntypedStorage<8, 32>                                      mUnkf9de24;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 64)>                   mUnk35ccec;
    ::ll::UntypedStorage<4, 4>                                       mUnkd164ad;
    ::ll::UntypedStorage<4, 4>                                       mUnkc6a2a8;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit HighResDispatcher(uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    HighResDispatcher& operator=(HighResDispatcher const&);
    HighResDispatcher();
    // NOLINTEND
};

} // namespace dragon::texturestreaming
