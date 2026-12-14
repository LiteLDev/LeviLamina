#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/GameType.h"

// auto generated forward declare list
// clang-format off
class Actor;
namespace ScriptModuleMinecraft { struct ScriptPropertyTargetSelectorOption; }
namespace ScriptModuleMinecraft { struct ScriptScoreTargetSelectorOption; }
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptActorFilter {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<int>                                                                        mMinLevel;
    ::std::optional<int>                                                                        mMaxLevel;
    ::std::optional<float>                                                                      mMinVerticalRotation;
    ::std::optional<float>                                                                      mMaxVerticalRotation;
    ::std::optional<float>                                                                      mMinHorizontalRotation;
    ::std::optional<float>                                                                      mMaxHorizontalRotation;
    ::std::optional<::std::string>                                                              mType;
    ::std::optional<::std::vector<::std::string>>                                               mFamilies;
    ::std::optional<::std::vector<::std::string>>                                               mTags;
    ::std::optional<::std::string>                                                              mName;
    ::std::optional<::GameType>                                                                 mGameMode;
    ::std::optional<::std::vector<::std::string>>                                               mExcludeTypes;
    ::std::optional<::std::vector<::std::string>>                                               mExcludeFamilies;
    ::std::optional<::std::vector<::std::string>>                                               mExcludeTags;
    ::std::optional<::std::vector<::std::string>>                                               mExcludeNames;
    ::std::optional<::std::vector<::GameType>>                                                  mExcludeGameModes;
    ::std::optional<::std::vector<::ScriptModuleMinecraft::ScriptScoreTargetSelectorOption>>    mScoreOptions;
    ::std::optional<::std::vector<::ScriptModuleMinecraft::ScriptPropertyTargetSelectorOption>> mPropertyOptions;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ScriptActorFilter();
#endif

    MCNAPI ScriptActorFilter(::ScriptModuleMinecraft::ScriptActorFilter const&);

    MCNAPI ScriptActorFilter(::ScriptModuleMinecraft::ScriptActorFilter&&);

    MCNAPI ~ScriptActorFilter();

    MCNAPI bool operator()(::Actor const& actor) const;

    MCNAPI ::ScriptModuleMinecraft::ScriptActorFilter& operator=(::ScriptModuleMinecraft::ScriptActorFilter const&);

    MCNAPI ::ScriptModuleMinecraft::ScriptActorFilter& operator=(::ScriptModuleMinecraft::ScriptActorFilter&&);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptActorFilter() = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bind();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptActorFilter const&);

    MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptActorFilter&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
