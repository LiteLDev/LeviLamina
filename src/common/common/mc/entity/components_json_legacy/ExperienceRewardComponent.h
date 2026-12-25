#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
class CompoundTag;
class DataLoadHelper;
class ExpressionNode;
// clang-format on

class ExperienceRewardComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ExpressionNode> mOnBred;
    ::std::vector<::ExpressionNode> mOnDeath;
    bool                            mIsExperienceDropEnabled;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~ExperienceRewardComponent();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void addAdditionalSaveData(::CompoundTag& tag) const;

    MCNAPI bool getIsExperienceDropEnabled() const;
#endif

    MCNAPI int getOnBredExperience(::Actor& owner) const;

    MCNAPI int getOnDeathExperience(::Actor& owner) const;

    MCNAPI void readAdditionalSaveData(::Actor&, ::CompoundTag const& tag, ::DataLoadHelper&);

#if defined(LL_PLAT_A)
    MCNAPI void setIsExperienceDropEnabled(bool const isExperienceDropEnabled);

    MCNAPI ::ExperienceRewardComponent& operator=(::ExperienceRewardComponent&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ExperienceRewardComponent& operator=(ExperienceRewardComponent const&);
    ExperienceRewardComponent();
    ExperienceRewardComponent(ExperienceRewardComponent const&);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::string const& mIsExperienceDropEnabledTag();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
