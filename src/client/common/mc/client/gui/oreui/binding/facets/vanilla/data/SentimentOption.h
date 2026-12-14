#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct SentimentOptionData;
// clang-format on

namespace OreUI {

struct SentimentOption {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mId;
    ::std::string mText;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI explicit SentimentOption(::SentimentOptionData const& option);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    explicit SentimentOption(::SentimentOptionData const& option);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SentimentOption();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::SentimentOptionData const& option);
#endif
    // NOLINTEND
};

} // namespace OreUI
