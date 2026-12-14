#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/controllers/edu_screen_helpers/TemplateType.h"

// auto generated forward declare list
// clang-format off
struct WorldTemplateInfo;
// clang-format on

namespace EduScreenHelpers {

class TemplateWrapper {
public:
    // member variables
    // NOLINTBEGIN
    ::EduScreenHelpers::TemplateType mType;
    ::WorldTemplateInfo const*       mLocalInfo;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TemplateWrapper() = default;

    TemplateWrapper(::WorldTemplateInfo const*, ::EduScreenHelpers::TemplateType);
    // NOLINTEND
};

} // namespace EduScreenHelpers
