#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { struct SentimentOption; }
struct SentimentQuestionData;
// clang-format on

namespace OreUI {

struct SentimentQuestion {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::SentimentOption> mOptions;
    bool                                    mSubmitted;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit SentimentQuestion(::SentimentQuestionData const& item);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SentimentQuestion();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SentimentQuestionData const& item);
    // NOLINTEND
};

} // namespace OreUI
