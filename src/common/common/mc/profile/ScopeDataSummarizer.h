#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
namespace Bedrock::Profile::Whisker::Diagnostics { struct ScopeDataSummary; }
#endif
// clang-format on

namespace Bedrock::Profile::Whisker::Diagnostics {

class ScopeDataSummarizer {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 176> mUnk7db818;
    ::ll::UntypedStorage<8, 16>  mUnk439a48;
    ::ll::UntypedStorage<1, 1>   mUnk8d1af2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ScopeDataSummarizer();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::std::vector<::Bedrock::Profile::Whisker::Diagnostics::ScopeDataSummary> collectWhiskerScopeDataSummaries();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void disableSummarization();

    MCNAPI bool enableSummarization();

    MCNAPI void requestWhiskerClear();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScopeDataSummarizer() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScopeDataSummarizer& operator=(ScopeDataSummarizer const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};

} // namespace Bedrock::Profile::Whisker::Diagnostics
