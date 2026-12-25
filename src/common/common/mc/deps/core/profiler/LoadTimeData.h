#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Core {

struct LoadTimeData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkbb12ca;
    ::ll::UntypedStorage<4, 4>                     mUnkf4a0a2;
    ::ll::UntypedStorage<8, 8>                     mUnk93c544;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LoadTimeData(::std::string_view, int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LoadTimeData& operator=(LoadTimeData const&);
    LoadTimeData();
    // NOLINTEND
};

} // namespace Core
