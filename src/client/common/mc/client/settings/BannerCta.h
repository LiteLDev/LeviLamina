#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Settings {

struct BannerCta {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string           mText;
    ::std::function<void()> mCallback;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BannerCta(::std::string, ::std::function<void()>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BannerCta();
    // NOLINTEND
};

} // namespace Settings
