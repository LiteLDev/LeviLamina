#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptSoundDefinitionFilter {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<float>                                                             mMinDuration;
    ::std::optional<float>                                                             mMaxDuration;
    ::std::optional<::std::vector<::std::string>>                                      mGenres;
    ::std::optional<::std::vector<::std::string>>                                      mMoods;
    ::std::optional<::std::vector<::std::string>>                                      mArtists;
    ::std::optional<::std::vector<::std::string>>                                      mTitles;
    ::std::optional<::std::unordered_map<::std::string, ::std::vector<::std::string>>> mTags;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptSoundDefinitionFilter(::ScriptModuleMinecraft::ScriptSoundDefinitionFilter const&);

    MCNAPI ~ScriptSoundDefinitionFilter();

#if !defined(LL_PLAT_A)
    MCNAPI ::ScriptModuleMinecraft::ScriptSoundDefinitionFilter&
    operator=(::ScriptModuleMinecraft::ScriptSoundDefinitionFilter const&);
#endif

    MCNAPI ::ScriptModuleMinecraft::ScriptSoundDefinitionFilter&
    operator=(::ScriptModuleMinecraft::ScriptSoundDefinitionFilter&&);

#if defined(LL_PLAT_A)
    MCNAPI ScriptSoundDefinitionFilter(::ScriptModuleMinecraft::ScriptSoundDefinitionFilter&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ScriptSoundDefinitionFilter& operator=(ScriptSoundDefinitionFilter const&);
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
    MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptSoundDefinitionFilter const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptSoundDefinitionFilter&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
