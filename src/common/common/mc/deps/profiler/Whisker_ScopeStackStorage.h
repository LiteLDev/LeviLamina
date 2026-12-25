#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace Bedrock::Profiling { class PerfClock; }
#endif
// clang-format on

namespace Bedrock::Profile {

struct Whisker_ScopeStackStorage : public ::ll::IndirectReturn<Whisker_ScopeStackStorage> {
public:
    // Whisker_ScopeStackStorage inner types define
#if !defined(LL_PLAT_A)
    using Clock = ::Bedrock::Profiling::PerfClock;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk407549;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Whisker_ScopeStackStorage& operator=(Whisker_ScopeStackStorage const&);
    Whisker_ScopeStackStorage();
#endif
    // NOLINTEND
};

} // namespace Bedrock::Profile
