#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Json {

class StaticString : public ::ll::IndirectReturn<StaticString> {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    char const* str_;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit StaticString(char const*);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StaticString();
    // NOLINTEND
};

} // namespace Json
