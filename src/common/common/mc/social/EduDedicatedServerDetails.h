#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace Json { class Value; }
#endif
// clang-format on

namespace Social {

struct EduDedicatedServerDetails {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk619604;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkdf618d;
    ::ll::UntypedStorage<4, 4>                     mUnk9aa6b3;
    ::ll::UntypedStorage<4, 4>                     mUnkcd704f;
    ::ll::UntypedStorage<4, 4>                     mUnk935663;
    ::ll::UntypedStorage<1, 1>                     mUnke9a019;
    ::ll::UntypedStorage<1, 1>                     mUnk98bd21;
    ::ll::UntypedStorage<1, 1>                     mUnkf77e0d;
    ::ll::UntypedStorage<1, 1>                     mUnke93248;
    ::ll::UntypedStorage<1, 1>                     mUnkcc60a5;
    ::ll::UntypedStorage<1, 1>                     mUnk5c5ed8;
    ::ll::UntypedStorage<1, 1>                     mUnk717b27;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ::Bedrock::Result<void> fromJsonValue(::Json::Value const& details);
#endif

#if defined(LL_PLAT_C)
    MCNAPI EduDedicatedServerDetails(::Social::EduDedicatedServerDetails const&);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ~EduDedicatedServerDetails();
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::Social::EduDedicatedServerDetails& operator=(::Social::EduDedicatedServerDetails&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    EduDedicatedServerDetails& operator=(EduDedicatedServerDetails const&);
    EduDedicatedServerDetails();
#endif

#if defined(LL_PLAT_A)
    EduDedicatedServerDetails& operator=(EduDedicatedServerDetails const&);
    EduDedicatedServerDetails();
    EduDedicatedServerDetails(EduDedicatedServerDetails const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::Social::EduDedicatedServerDetails const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Social
