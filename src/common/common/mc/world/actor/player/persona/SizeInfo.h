#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace persona {

struct SizeInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string_view mSizeName;
    ::std::string_view mSizeTexturePath;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SizeInfo(::std::string_view&&, ::std::string_view&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SizeInfo();
    // NOLINTEND
};

} // namespace persona
