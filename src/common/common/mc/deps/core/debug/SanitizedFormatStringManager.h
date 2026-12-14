#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock {

class SanitizedFormatStringManager : public ::ll::IndirectReturn<SanitizedFormatStringManager> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnkdbb095;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SanitizedFormatStringManager() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SanitizedFormatStringManager& operator=(SanitizedFormatStringManager const&);
#endif
    // NOLINTEND
};

} // namespace Bedrock
