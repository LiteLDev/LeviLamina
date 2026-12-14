#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/binding_type/scripting/Comparison.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { class RemovedInMajorVersion; }
namespace Scripting { struct Version; }
// clang-format on

namespace Scripting {

class Release {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                     mUnk9aa650;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk13cd50;
    ::ll::UntypedStorage<2, 4>                     mUnk610b7b;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI Release(
        ::Scripting::Comparison                             comparison_,
        ::Scripting::Version                                version_,
        ::std::optional<::Scripting::RemovedInMajorVersion> exclusiveMajorVersionLimit_
    );

    MCNAPI ~Release();
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool satisfies(::Scripting::Version const& other) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    Release(
        ::Scripting::Comparison                             comparison_,
        ::Scripting::Version                                version_,
        ::std::optional<::Scripting::RemovedInMajorVersion> exclusiveMajorVersionLimit_
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Release& operator=(Release const&);
    Release();
    Release(Release const&);
#endif

#if defined(LL_PLAT_A)
    Release& operator=(Release const&);
    Release();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::Scripting::Comparison                             comparison_,
        ::Scripting::Version                                version_,
        ::std::optional<::Scripting::RemovedInMajorVersion> exclusiveMajorVersionLimit_
    );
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
