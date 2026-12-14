#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace web::json {

class value {
public:
    // value inner types define
    enum class value_type : uint {
        Number  = 0,
        Boolean = 1,
        String  = 2,
        Object  = 3,
        Array   = 4,
        Null    = 5,
    };
};

} // namespace web::json

namespace web::json {

// free functions
// NOLINTBEGIN
MCNAPI ::std::ostream& operator<<(::std::ostream& os, ::web::json::value const& val);

MCNAPI ::std::istream& operator>>(::std::istream& is, ::web::json::value& val);
// NOLINTEND

} // namespace web::json
