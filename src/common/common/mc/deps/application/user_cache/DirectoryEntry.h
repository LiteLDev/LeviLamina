#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock {

struct DirectoryEntry {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk8d5fca;
    ::ll::UntypedStorage<8, 8>                     mUnk3689d0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DirectoryEntry(::std::string const&, uint64);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DirectoryEntry& operator=(DirectoryEntry const&);
    DirectoryEntry();
    // NOLINTEND
};

} // namespace Bedrock
