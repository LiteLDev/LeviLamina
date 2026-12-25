#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { class RemovedInMajorVersion; }
namespace Scripting { struct Version; }
// clang-format on

namespace Scripting {

struct TaggedBinding {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk2ae442;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Scripting::TaggedBinding& beta();

#if !defined(LL_PLAT_A)
    MCNAPI ::Scripting::TaggedBinding& onlyStable();
#endif

    MCNAPI ::Scripting::TaggedBinding& release(
        ::Scripting::Version                                inclusiveLowerVersion,
        ::std::optional<::Scripting::RemovedInMajorVersion> exclusiveMajorVersionLimit
    );

#if defined(LL_PLAT_A)
    MCNAPI ~TaggedBinding();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TaggedBinding() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TaggedBinding& operator=(TaggedBinding const&);
#endif

#if defined(LL_PLAT_A)
    TaggedBinding& operator=(TaggedBinding const&);
    TaggedBinding(TaggedBinding const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Scripting
