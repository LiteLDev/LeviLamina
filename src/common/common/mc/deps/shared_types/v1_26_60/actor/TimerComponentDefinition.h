#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/shared_types/FloatRange.h"
#include "mc/deps/shared_types/v1_21_120/actor/ActorDefinitionTrigger.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_60 {

struct TimerComponentDefinition {
public:
    // TimerComponentDefinition inner types declare
    // clang-format off
    struct WeightChoiceEntry;
    // clang-format on

    // TimerComponentDefinition inner types define
    struct WeightChoiceEntry {
    public:
        // member variables
        // NOLINTBEGIN
        float mValue;
        int   mWeight;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    bool                                                                                mLooping;
    bool                                                                                mRandomInterval;
    ::std::optional<::SharedTypes::FloatRange>                                          mTime;
    ::SharedTypes::v1_21_120::ActorDefinitionTrigger                                    mOnTimeDown;
    ::std::vector<::SharedTypes::v1_26_60::TimerComponentDefinition::WeightChoiceEntry> mTimeChoices;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TimerComponentDefinition(::SharedTypes::v1_26_60::TimerComponentDefinition&&);

    MCNAPI ~TimerComponentDefinition();

    MCNAPI void
    addWeightedChoiceEntry(::SharedTypes::v1_26_60::TimerComponentDefinition::WeightChoiceEntry const& entry);

#if !defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v1_26_60::TimerComponentDefinition&
    operator=(::SharedTypes::v1_26_60::TimerComponentDefinition const&);

    MCNAPI ::SharedTypes::v1_26_60::TimerComponentDefinition&
    operator=(::SharedTypes::v1_26_60::TimerComponentDefinition&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI TimerComponentDefinition(::SharedTypes::v1_26_60::TimerComponentDefinition const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TimerComponentDefinition();
    TimerComponentDefinition(TimerComponentDefinition const&);
#endif

#if defined(LL_PLAT_A)
    TimerComponentDefinition& operator=(TimerComponentDefinition const&);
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
#if defined(LL_PLAT_A)
    MCNAPI static bool const& DEFAULT_LOOPING();

    MCNAPI static bool const& DEFAULT_RANDOM_INTERVAL();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_26_60::TimerComponentDefinition&&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_26_60::TimerComponentDefinition const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_60
