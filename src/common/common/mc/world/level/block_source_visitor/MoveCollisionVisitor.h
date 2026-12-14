#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace BlockSourceVisitor { struct CollisionShape; }
namespace BlockSourceVisitor { struct VisitArgs; }
// clang-format on

namespace BlockSourceVisitor {

struct MoveCollisionVisitor {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk48ddab;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void operator()(::BlockSourceVisitor::VisitArgs const& args);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit MoveCollisionVisitor(::std::vector<::BlockSourceVisitor::CollisionShape>&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MoveCollisionVisitor& operator=(MoveCollisionVisitor const&);
    MoveCollisionVisitor();
    // NOLINTEND
};

} // namespace BlockSourceVisitor
