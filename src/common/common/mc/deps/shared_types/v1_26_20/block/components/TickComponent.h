#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/cereal/Constraint.h"
#include "mc/deps/cereal/ContextArea.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
namespace cereal::internal { struct ConstraintDescription; }
// clang-format on

namespace SharedTypes::v1_26_20::BlockDefinition {

struct TickComponent {
public:
    // TickComponent inner types declare
    // clang-format off
    class FirstSmallerConstraint;
    // clang-format on

    // TickComponent inner types define
    enum class MinMaxIndex : uchar {
        Min = 0,
        Max = 1,
    };

    class FirstSmallerConstraint : public ::cereal::Constraint {
    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ::cereal::internal::ConstraintDescription doDescription(::cereal::ContextArea) const /*override*/;

        virtual ~FirstSmallerConstraint() /*override*/ = default;
        // NOLINTEND

    public:
        // static variables
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI static ::std::string_view const& ConstraintDescription();
#endif
        // NOLINTEND

    public:
        // virtual function thunks
        // NOLINTBEGIN
        MCNAPI ::cereal::internal::ConstraintDescription $doDescription(::cereal::ContextArea) const;
        // NOLINTEND

    public:
        // vftables
        // NOLINTBEGIN
        MCNAPI static void** $vftable();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::array<uint, 2> mDelayIntervalRange;
    bool                  mLooping;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& IntervalRangeId();

    MCNAPI static ::std::string_view const& LoopingId();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::std::string_view const& NameId();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_20::BlockDefinition
