#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Scripting {

struct Version {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<2, 2>                     mUnk41188e;
    ::ll::UntypedStorage<2, 2>                     mUnke29f1d;
    ::ll::UntypedStorage<2, 2>                     mUnk9c42bc;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkd4fb2e;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Version(::Scripting::Version const&);

    MCNAPI ~Version();

#if defined(LL_PLAT_A)
    MCNAPI bool isPreRelease() const;

    MCNAPI bool isValid() const;

    MCNAPI bool operator!=(::Scripting::Version const& rhs) const;
#endif

    MCNAPI bool operator<(::Scripting::Version const& rhs) const;

    MCNAPI bool operator==(::Scripting::Version const& rhs) const;

#if defined(LL_PLAT_A)
    MCNAPI bool operator>=(::Scripting::Version const& rhs) const;
#endif

    MCNAPI bool satisfies(::Scripting::Version const& other, bool strict) const;

    MCNAPI ::std::string toString() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Version() = default;

    explicit Version(ushort);

    Version(ushort, ushort, ushort);

    Version(ushort, ushort, ushort, ::std::string);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Version& operator=(Version const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Scripting::Version const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Scripting
