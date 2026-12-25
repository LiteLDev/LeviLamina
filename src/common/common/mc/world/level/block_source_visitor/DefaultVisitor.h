#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class AABB;
#if defined(LL_PLAT_A)
namespace BlockSourceVisitor { struct VisitArgs; }
#endif
// clang-format on

namespace BlockSourceVisitor {

struct DefaultVisitor {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5e4741;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void operator()(::BlockSourceVisitor::VisitArgs const& args);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit DefaultVisitor(::std::vector<::AABB>&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DefaultVisitor& operator=(DefaultVisitor const&);
    DefaultVisitor();
    // NOLINTEND
};

} // namespace BlockSourceVisitor
