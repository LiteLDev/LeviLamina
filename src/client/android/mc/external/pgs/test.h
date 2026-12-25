#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/pgs/PgsStatusCode.h"

// auto generated forward declare list
// clang-format off
class _jobject;
// clang-format on

namespace pgs::test {

// functions
// NOLINTBEGIN
MCNAPI void SetTaskWithHandlers(
    ::std::function<bool(
        ::_jobject*,
        ::std::function<void(::_jobject*)>,
        ::std::function<void(::PgsStatusCode, ::std::string const&)>
    )> fn
);
// NOLINTEND

} // namespace pgs::test
