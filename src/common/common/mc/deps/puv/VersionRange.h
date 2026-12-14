#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/puv/RangeType.h"

// auto generated forward declare list
// clang-format off
class SemVersion;
// clang-format on

namespace Puv {

class VersionRange {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnka8cf29;
    ::ll::UntypedStorage<8, 24> mUnka2ac35;
    ::ll::UntypedStorage<1, 1>  mUnkd68461;
    ::ll::UntypedStorage<1, 1>  mUnk9d6c21;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI VersionRange(::SemVersion const& min, ::SemVersion const& max, ::Puv::RangeType type);

    MCNAPI ~VersionRange();

    MCNAPI bool contains(::SemVersion const& v) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VersionRange& operator=(VersionRange const&);
    VersionRange();
    VersionRange(VersionRange const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SemVersion const& min, ::SemVersion const& max, ::Puv::RangeType type);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Puv
