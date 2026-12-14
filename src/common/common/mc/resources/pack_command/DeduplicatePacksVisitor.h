#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace PackCommand {

struct DeduplicatePacksVisitor {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk95e56c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~DeduplicatePacksVisitor();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit DeduplicatePacksVisitor(uint64);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DeduplicatePacksVisitor& operator=(DeduplicatePacksVisitor const&);
    DeduplicatePacksVisitor();
#endif

#if defined(LL_PLAT_A)
    DeduplicatePacksVisitor& operator=(DeduplicatePacksVisitor const&);
    DeduplicatePacksVisitor();
    DeduplicatePacksVisitor(DeduplicatePacksVisitor const&);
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

} // namespace PackCommand
