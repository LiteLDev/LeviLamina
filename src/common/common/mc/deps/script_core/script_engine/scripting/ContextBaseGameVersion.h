#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Scripting {

class ContextBaseGameVersion {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk2e3e54;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ContextBaseGameVersion(::std::string);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ContextBaseGameVersion& operator=(ContextBaseGameVersion const&);
    ContextBaseGameVersion();
    // NOLINTEND
};

} // namespace Scripting
