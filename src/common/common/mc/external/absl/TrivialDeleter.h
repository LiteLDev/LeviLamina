#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace absl::internal_any_invocable {

class TrivialDeleter : public ::ll::IndirectReturn<TrivialDeleter> {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<8, 8> mUnk26c584;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit TrivialDeleter(uint64);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TrivialDeleter& operator=(TrivialDeleter const&);
    TrivialDeleter();
#endif

#if defined(LL_PLAT_A)
    TrivialDeleter();
#endif
    // NOLINTEND
};

} // namespace absl::internal_any_invocable
