#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Identity { class IEduAuth; }
namespace Identity { struct EduAuthParameters; }
// clang-format on

namespace Identity {

// functions
// NOLINTBEGIN
MCNAPI ::std::unique_ptr<::Identity::IEduAuth> makeEduAuth(::Identity::EduAuthParameters&&);
// NOLINTEND

} // namespace Identity
