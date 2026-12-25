#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IThrottledFileWriteManagerImpl;
namespace ThrottledFileWriteManagerImpl { struct Dependencies; }
// clang-format on

namespace ThrottledFileWriteManagerImpl {

// functions
// NOLINTBEGIN
MCNAPI ::std::unique_ptr<::IThrottledFileWriteManagerImpl>
create(::std::weak_ptr<::ThrottledFileWriteManagerImpl::Dependencies> dependencies);
// NOLINTEND

} // namespace ThrottledFileWriteManagerImpl
