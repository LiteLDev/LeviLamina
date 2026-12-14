#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/PathBuffer.h"
#include "mc/deps/core/string/BasicStackString.h"

namespace Core {

class Path : public ::Core::PathBuffer<::std::string> {
public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI explicit Path(::Core::PathBuffer<::std::string> const& rhs);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit Path(::Core::PathBuffer<::Core::BasicStackString<char, 1024>> const&);

#if defined(LL_PLAT_A)
    explicit Path(::Core::PathBuffer<::std::string> const& rhs);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Path();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Core::Path const& EMPTY();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Core::PathBuffer<::std::string> const& rhs);
#endif
    // NOLINTEND
};

} // namespace Core
