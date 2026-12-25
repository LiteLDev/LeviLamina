#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptSoundDefinitionMusicInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::std::vector<::std::string>> mGenres;
    ::std::optional<::std::vector<::std::string>> mMoods;
    ::std::optional<::std::string>                mArtist;
    ::std::optional<::std::string>                mTitle;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptSoundDefinitionMusicInfo(::ScriptModuleMinecraft::ScriptSoundDefinitionMusicInfo const&);

    MCNAPI ~ScriptSoundDefinitionMusicInfo();

    MCNAPI ::ScriptModuleMinecraft::ScriptSoundDefinitionMusicInfo&
    operator=(::ScriptModuleMinecraft::ScriptSoundDefinitionMusicInfo const&);

    MCNAPI ::ScriptModuleMinecraft::ScriptSoundDefinitionMusicInfo&
    operator=(::ScriptModuleMinecraft::ScriptSoundDefinitionMusicInfo&&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bind();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptSoundDefinitionMusicInfo const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
