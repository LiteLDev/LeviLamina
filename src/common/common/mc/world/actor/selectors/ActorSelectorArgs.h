#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/server/commands/CommandPosition.h"
#include "mc/world/actor/selectors/ActorSelectorType.h"
#include "mc/world/level/GameType.h"

// auto generated forward declare list
// clang-format off
class CommandIntegerRange;
struct CodeBuilderSelectorFilter;
struct HasItemFilter;
struct HasPermissionFilter;
struct HasPropertyFilter;
template <typename T0> struct InvertableFilter;
// clang-format on

struct ActorSelectorArgs {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorSelectorType                                              mSelectionType;
    ::std::optional<::std::string>                                   mExplicitId;
    ::std::vector<::InvertableFilter<::std::string>>                 mTypeFilters;
    ::std::vector<::InvertableFilter<::std::string>>                 mTagFilters;
    ::std::vector<::InvertableFilter<::std::string>>                 mNameFilters;
    ::std::vector<::InvertableFilter<::std::string>>                 mFamilyFilters;
    ::std::vector<::InvertableFilter<::GameType>>                    mGameModeFilters;
    ::std::optional<int>                                             mCount;
    ::std::optional<float>                                           mRadiusMax;
    ::std::optional<float>                                           mRadiusMin;
    ::std::optional<::CommandPosition>                               mPosition;
    ::std::optional<::Vec3>                                          mDeltas;
    ::std::optional<::std::pair<float, float>>                       mXRotation;
    ::std::optional<::std::pair<float, float>>                       mYRotation;
    ::std::optional<::std::pair<int, int>>                           mLevel;
    ::std::optional<bool>                                            mForceDimensionFiltering;
    ::std::vector<::std::pair<::std::string, ::CommandIntegerRange>> mScoreFilters;
    ::std::vector<::HasItemFilter>                                   mHasItemFilters;
    ::std::vector<::HasPermissionFilter>                             mHasPermissionFilters;
    ::std::vector<::HasPropertyFilter>                               mHasPropertyFilters;
    ::std::vector<::CodeBuilderSelectorFilter>                       mCodeBuilderFilters;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ActorSelectorArgs();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
