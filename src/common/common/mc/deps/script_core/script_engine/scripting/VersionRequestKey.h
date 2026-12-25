#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace mce { class UUID; }
// clang-format on

namespace Scripting {

struct VersionRequestKey {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                    mUnkc9afbe;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk51b1f9;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~VersionRequestKey();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    VersionRequestKey(::mce::UUID, ::std::string const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    VersionRequestKey& operator=(VersionRequestKey const&);
    VersionRequestKey();
    VersionRequestKey(VersionRequestKey const&);
#endif

#if defined(LL_PLAT_A)
    VersionRequestKey& operator=(VersionRequestKey const&);
    VersionRequestKey();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Scripting
