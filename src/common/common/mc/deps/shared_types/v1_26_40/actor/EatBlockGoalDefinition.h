#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/actor/BaseGoalDefinition.h"
#include "mc/deps/shared_types/legacy/ExpressionNode.h"
#include "mc/deps/shared_types/v1_21_120/actor/ActorDefinitionTrigger.h"

namespace SharedTypes::v1_26_40 {

struct EatBlockGoalDefinition : public ::SharedTypes::BaseGoalDefinition {
public:
    // EatBlockGoalDefinition inner types declare
    // clang-format off
    struct EatAndReplaceBlockPair;
    // clang-format on

    // EatBlockGoalDefinition inner types define
    struct EatAndReplaceBlockPair {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string mEatBlock;
        ::std::string mReplaceBlock;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI EatAndReplaceBlockPair(::SharedTypes::v1_26_40::EatBlockGoalDefinition::EatAndReplaceBlockPair const&);
#endif

        MCNAPI ~EatAndReplaceBlockPair();

#if !defined(LL_PLAT_A)
        MCNAPI ::SharedTypes::v1_26_40::EatBlockGoalDefinition::EatAndReplaceBlockPair&
        operator=(::SharedTypes::v1_26_40::EatBlockGoalDefinition::EatAndReplaceBlockPair&&);
#endif

#if defined(LL_PLAT_A)
        MCNAPI bool operator==(::SharedTypes::v1_26_40::EatBlockGoalDefinition::EatAndReplaceBlockPair const&) const;
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        EatAndReplaceBlockPair& operator=(EatAndReplaceBlockPair const&);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void* $constructor(::SharedTypes::v1_26_40::EatBlockGoalDefinition::EatAndReplaceBlockPair const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    float                                                                                  mTimeUntilEat;
    ::SharedTypes::v1_21_120::ActorDefinitionTrigger                                       mOnEat;
    ::SharedTypes::Legacy::ExpressionNode                                                  mSuccessChance;
    ::std::vector<::SharedTypes::v1_26_40::EatBlockGoalDefinition::EatAndReplaceBlockPair> mEatAndReplaceBlockPairs;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI EatBlockGoalDefinition(::SharedTypes::v1_26_40::EatBlockGoalDefinition&&);
#endif

    MCNAPI ~EatBlockGoalDefinition();

    MCNAPI ::SharedTypes::v1_26_40::EatBlockGoalDefinition&
    operator=(::SharedTypes::v1_26_40::EatBlockGoalDefinition&&);

#if defined(LL_PLAT_A)
    MCNAPI EatBlockGoalDefinition();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    EatBlockGoalDefinition& operator=(EatBlockGoalDefinition const&);
    EatBlockGoalDefinition();
    EatBlockGoalDefinition(EatBlockGoalDefinition const&);
#endif

#if defined(LL_PLAT_A)
    EatBlockGoalDefinition& operator=(EatBlockGoalDefinition const&);
    EatBlockGoalDefinition(EatBlockGoalDefinition const&);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::vector<::SharedTypes::v1_26_40::EatBlockGoalDefinition::EatAndReplaceBlockPair> const&
    DEFAULT_EAT_AND_REPLACE_BLOCK_PAIR();

#if !defined(LL_PLAT_A)
    MCAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_26_40::EatBlockGoalDefinition&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_40
