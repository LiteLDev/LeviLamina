#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct ModuleDescriptor; }
namespace Scripting { struct Version; }
// clang-format on

namespace Scripting {

struct VersionRequestedBy {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnkb33ea7;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk781365;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(96, 80)> mUnk259f89;
    ::ll::UntypedStorage<1, 1>                     mUnk135d43;
    ::ll::UntypedStorage<1, 1>                     mUnk7590a2;
    ::ll::UntypedStorage<1, 1>                     mUnk39326b;
    ::ll::UntypedStorage<1, 1>                     mUnk490f0f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI VersionRequestedBy(
        ::Scripting::Version          version_,
        ::Scripting::Version          originalVersion,
        ::Scripting::ModuleDescriptor by_,
        bool                          supported_,
        bool                          missing_,
        bool                          explicitRequest_,
        bool                          promotion_
    );

#if !defined(LL_PLAT_A)
    MCNAPI ~VersionRequestedBy();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    VersionRequestedBy& operator=(VersionRequestedBy const&);
    VersionRequestedBy();
    VersionRequestedBy(VersionRequestedBy const&);
#endif

#if defined(LL_PLAT_A)
    VersionRequestedBy& operator=(VersionRequestedBy const&);
    VersionRequestedBy();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Scripting::Version          version_,
        ::Scripting::Version          originalVersion,
        ::Scripting::ModuleDescriptor by_,
        bool                          supported_,
        bool                          missing_,
        bool                          explicitRequest_,
        bool                          promotion_
    );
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
