#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Services::store::model {

enum class EduRestrictionType : int {
    None        = 0,
    StudentOnly = 1,
    TeacherOnly = 2,
};

}
