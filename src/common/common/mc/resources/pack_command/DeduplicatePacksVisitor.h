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
    MCNAPI ~DeduplicatePacksVisitor();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit DeduplicatePacksVisitor(uint64);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DeduplicatePacksVisitor& operator=(DeduplicatePacksVisitor const&);
    DeduplicatePacksVisitor();
    DeduplicatePacksVisitor(DeduplicatePacksVisitor const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace PackCommand
