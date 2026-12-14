#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Core {

class ScopedLoadTimeSection {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk601b83;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)> mUnk48856d;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ScopedLoadTimeSection(::std::string_view);

    ~ScopedLoadTimeSection() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScopedLoadTimeSection& operator=(ScopedLoadTimeSection const&);
    ScopedLoadTimeSection();
    // NOLINTEND
};

} // namespace Core
