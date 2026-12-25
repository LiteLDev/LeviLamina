#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class HashedString;
namespace Poi { class TagBuilder; }
#if defined(LL_PLAT_A)
namespace Poi { class TagProvider; }
namespace Poi { struct Registry; }
#endif
// clang-format on

namespace Poi {

struct TagRegistrar {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkd0e948;
    ::ll::UntypedStorage<8, 8>  mUnkd4b304;
    ::ll::UntypedStorage<8, 24> mUnk70c6a1;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~TagRegistrar();

    MCNAPI void finalize();

    MCNAPI ::Poi::TagBuilder& tag(::HashedString const& name);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TagRegistrar() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TagRegistrar& operator=(TagRegistrar const&);
    TagRegistrar(TagRegistrar const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::Poi::TagRegistrar from(::Poi::TagProvider& provider, ::Poi::Registry const& registry);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Poi
