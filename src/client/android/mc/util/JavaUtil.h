#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class _jobject;
struct _JavaVM;
// clang-format on

namespace Bedrock::JavaUtil {

// functions
// NOLINTBEGIN
MCNAPI ::_jobject* getActivityObject();

MCNAPI ::_JavaVM* getVM();

MCNAPI ::std::string getXblInviteJson();

MCNAPI void setActivityObject(::_jobject* activity);

MCNAPI void setVM(::_JavaVM* vm);

MCNAPI void setXblInviteJson(::std::string xblInviteJson);
// NOLINTEND

} // namespace Bedrock::JavaUtil
