#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Poi { struct Type; }
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace ScriptModuleMinecraft::Poi::Block {

struct ScriptType {
public:
    // member variables
    // NOLINTBEGIN
    ::Poi::Type const* mType;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI uchar tickets() const;

    MCNAPI uchar usableRange() const;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft::Poi::Block
