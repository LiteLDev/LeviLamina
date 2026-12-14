#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/FilterSubject.h"

namespace FilterSubjectUtils {

// functions
// NOLINTBEGIN
MCNAPI ::SharedTypes::Legacy::FilterSubject asFilterSubject(::std::string const& subject);

#if defined(LL_PLAT_A)
MCNAPI ::std::string asString(::SharedTypes::Legacy::FilterSubject variable);
#endif
// NOLINTEND

} // namespace FilterSubjectUtils
