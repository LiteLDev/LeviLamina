#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

namespace Bedrock::Http {

class HttpProblemSimulatorSettings : public ::Bedrock::EnableNonOwnerReferences {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(8, 144)> LL_PLATVAL_CA(mUnkf7e467, mUnk994f4c);
    ::ll::UntypedStorage<8, 8>                     mUnk63e814;
    ::ll::UntypedStorage<8, 24>                    mUnkc4167a;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    HttpProblemSimulatorSettings& operator=(HttpProblemSimulatorSettings const&);
    HttpProblemSimulatorSettings();
#endif
    // NOLINTEND
};

} // namespace Bedrock::Http
