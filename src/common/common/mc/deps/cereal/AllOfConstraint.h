#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/cereal/ConstraintHandle.h"
#include "mc/deps/cereal/ContextArea.h"

// auto generated forward declare list
// clang-format off
namespace cereal { class Constraint; }
namespace cereal::internal { struct ConstraintDescription; }
// clang-format on

namespace cereal {

class AllOfConstraint : public ::cereal::ConstraintHandle<::cereal::AllOfConstraint> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::shared_ptr<::cereal::Constraint>> mConstraints;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::cereal::internal::ConstraintDescription doDescription(::cereal::ContextArea req) const /*override*/;

    virtual ::cereal::Constraint const* subConstraint(uint64 index) const /*override*/;

    virtual ~AllOfConstraint() /*override*/ = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AllOfConstraint();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::cereal::internal::ConstraintDescription $doDescription(::cereal::ContextArea req) const;

    MCNAPI ::cereal::Constraint const* $subConstraint(uint64 index) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace cereal
