#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/ExpressionNode.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_21_110 {

struct ExperienceRewardComponentDefinition {
public:
    // ExperienceRewardComponentDefinition inner types define
    using ExpressionNode = ::SharedTypes::Legacy::ExpressionNode;

public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::Legacy::ExpressionNode                mOnBred;
    ::SharedTypes::Legacy::ExpressionNode                mOnDeath;
    ::std::vector<::SharedTypes::Legacy::ExpressionNode> mOnBredArray;
    ::std::vector<::SharedTypes::Legacy::ExpressionNode> mOnDeathArray;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ExperienceRewardComponentDefinition(::SharedTypes::v1_21_110::ExperienceRewardComponentDefinition const&);

    MCNAPI ~ExperienceRewardComponentDefinition();

    MCNAPI void addBredExpressionNode(::SharedTypes::Legacy::ExpressionNode const& expr);

    MCNAPI void addDeathExpressionNode(::SharedTypes::Legacy::ExpressionNode const& expr);

    MCNAPI bool operator==(::SharedTypes::v1_21_110::ExperienceRewardComponentDefinition const&) const;

#if defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v1_21_110::ExperienceRewardComponentDefinition&
    operator=(::SharedTypes::v1_21_110::ExperienceRewardComponentDefinition const&);

    MCNAPI ::SharedTypes::v1_21_110::ExperienceRewardComponentDefinition&
    operator=(::SharedTypes::v1_21_110::ExperienceRewardComponentDefinition&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ExperienceRewardComponentDefinition& operator=(ExperienceRewardComponentDefinition const&);
#endif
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
    MCNAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_21_110::ExperienceRewardComponentDefinition const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_110
