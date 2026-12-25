#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Profile::Whisker::Diagnostics {

struct ScopeDataSummary {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk429f5f;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk1af15c;
    ::ll::UntypedStorage<8, 8>                     mUnk5168a6;
    ::ll::UntypedStorage<8, 8>                     mUnkde1660;
    ::ll::UntypedStorage<8, 8>                     mUnk49620f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ScopeDataSummary(::Bedrock::Profile::Whisker::Diagnostics::ScopeDataSummary const&);
#endif

    MCNAPI ~ScopeDataSummary();

#if !defined(LL_PLAT_A)
    MCNAPI ::Bedrock::Profile::Whisker::Diagnostics::ScopeDataSummary&
    operator=(::Bedrock::Profile::Whisker::Diagnostics::ScopeDataSummary&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScopeDataSummary& operator=(ScopeDataSummary const&);
    ScopeDataSummary();
#endif

#if defined(LL_PLAT_A)
    ScopeDataSummary& operator=(ScopeDataSummary const&);
    ScopeDataSummary();
    ScopeDataSummary(ScopeDataSummary const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Bedrock::Profile::Whisker::Diagnostics::ScopeDataSummary const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Bedrock::Profile::Whisker::Diagnostics
