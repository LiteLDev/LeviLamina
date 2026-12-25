#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/actor/BaseGoalDefinition.h"
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"
#include "mc/deps/shared_types/shared_types/Color255RGBA.h"
#include "mc/deps/shared_types/v1_21_20/filter_groups/FilterGroupData.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_40 {

struct SummonActorGoalDefinition : public ::SharedTypes::BaseGoalDefinition {
public:
    // SummonActorGoalDefinition inner types declare
    // clang-format off
    struct SpellStage;
    struct SpellData;
    // clang-format on

    // SummonActorGoalDefinition inner types define
    enum class SummonShape : int {
        Circle = 0,
        Line   = 1,
        Count  = 2,
    };

    enum class SummonTarget : int {
        Self   = 0,
        Target = 1,
        Count  = 2,
    };

    struct SpellStage {
    public:
        // member variables
        // NOLINTBEGIN
        ::SharedTypes::v1_26_40::SummonActorGoalDefinition::SummonShape  mShape;
        ::SharedTypes::v1_26_40::SummonActorGoalDefinition::SummonTarget mTarget;
        float                                                            mSize;
        float                                                            mBaseDelay;
        float                                                            mDelayPerSummon;
        int                                                              mSummonCap;
        float                                                            mSummonCapRadius;
        ::std::string                                                    mEntityType;
        float                                                            mEntityLifespan;
        int                                                              mNumEntitiesSpawned;
        ::SharedTypes::Legacy::LevelSoundEvent                           mSoundEvent;
        ::std::string                                                    mSummonEvent;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI SpellStage(::SharedTypes::v1_26_40::SummonActorGoalDefinition::SpellStage const&);
#endif

        MCNAPI ~SpellStage();

#if !defined(LL_PLAT_A)
        MCNAPI ::SharedTypes::v1_26_40::SummonActorGoalDefinition::SpellStage&
        operator=(::SharedTypes::v1_26_40::SummonActorGoalDefinition::SpellStage&&);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        SpellStage& operator=(SpellStage const&);
#endif
        // NOLINTEND

    public:
        // static functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void* $constructor(::SharedTypes::v1_26_40::SummonActorGoalDefinition::SpellStage const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct SpellData {
    public:
        // member variables
        // NOLINTBEGIN
        float                                                                         mMinActivationRange;
        float                                                                         mMaxActivationRange;
        float                                                                         mCooldownTime;
        float                                                                         mWeight;
        ::SharedTypes::v1_21_20::FilterGroupData                                      mFilters;
        float                                                                         mCastDuration;
        bool                                                                          mDoCasting;
        ::SharedTypes::Color255RGBA                                                   mParticleColor;
        ::SharedTypes::Legacy::LevelSoundEvent                                        mStartSoundEvent;
        ::std::vector<::SharedTypes::v1_26_40::SummonActorGoalDefinition::SpellStage> mSequence;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI SpellData(::SharedTypes::v1_26_40::SummonActorGoalDefinition::SpellData const&);

        MCNAPI ~SpellData();

        MCNAPI bool operator==(::SharedTypes::v1_26_40::SummonActorGoalDefinition::SpellData const&) const;

#if defined(LL_PLAT_A)
        MCNAPI ::SharedTypes::v1_26_40::SummonActorGoalDefinition::SpellData&
        operator=(::SharedTypes::v1_26_40::SummonActorGoalDefinition::SpellData&&);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        SpellData& operator=(SpellData const&);
        // NOLINTEND

    public:
        // static functions
        // NOLINTBEGIN
        MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
        MCNAPI void* $constructor(::SharedTypes::v1_26_40::SummonActorGoalDefinition::SpellData const&);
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
    ::std::vector<::SharedTypes::v1_26_40::SummonActorGoalDefinition::SpellData> mSummonChoices;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~SummonActorGoalDefinition();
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
    MCAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_40
