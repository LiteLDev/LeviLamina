#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace br::spawn::transform {

class PropertyBag {
public:
    // PropertyBag inner types define
    using Entry = ::std::variant<uint64, double, ::std::string>;

#if !defined(LL_PLAT_A)
    using f64 = double;

    using str = ::std::string;

    using u64 = uint64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::variant<uint64, double, ::std::string>> mValues;
    ::std::vector<::std::string>                                 mKeys;
    // NOLINTEND
};

} // namespace br::spawn::transform
