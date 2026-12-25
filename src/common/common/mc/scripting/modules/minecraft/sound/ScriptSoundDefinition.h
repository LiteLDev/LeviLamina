#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/scripting/modules/minecraft/sound/ScriptSoundDefinitionDurationInfo.h"
#include "mc/scripting/modules/minecraft/sound/ScriptSoundDefinitionMusicInfo.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace Scripting { class WeakLifetimeScope; }
#endif
namespace Scripting { struct ClassBinding; }
#if !defined(LL_PLAT_A)
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
#endif
namespace ServerSoundRuntime { struct Definition; }
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptSoundDefinition {
public:
    // ScriptSoundDefinition inner types declare
    // clang-format off
    struct Key;
    // clang-format on

    // ScriptSoundDefinition inner types define
    struct Key {
    public:
        // member variables
        // NOLINTBEGIN
        ::HashedString mId;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~Key();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                                                      mSoundEventId;
    ::std::optional<::ScriptModuleMinecraft::ScriptSoundDefinitionDurationInfo>        mDurationInfo;
    ::std::optional<::ScriptModuleMinecraft::ScriptSoundDefinitionMusicInfo>           mMusicInfo;
    ::std::optional<::std::unordered_map<::std::string, ::std::vector<::std::string>>> mTags;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptSoundDefinition(::ScriptModuleMinecraft::ScriptSoundDefinition const&);

#if !defined(LL_PLAT_A)
    MCNAPI ScriptSoundDefinition(::ScriptModuleMinecraft::ScriptSoundDefinition&&);

    MCNAPI ~ScriptSoundDefinition();
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ScriptModuleMinecraft::ScriptSoundDefinition&
    operator=(::ScriptModuleMinecraft::ScriptSoundDefinition const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ScriptSoundDefinition(::ServerSoundRuntime::Definition const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptSoundDefinition& operator=(ScriptSoundDefinition const&);
    ScriptSoundDefinition();
#endif

#if defined(LL_PLAT_A)
    ScriptSoundDefinition();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();

#if !defined(LL_PLAT_A)
    MCNAPI static ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptSoundDefinition>
    getOrCreateHandle(::Scripting::WeakLifetimeScope const& scope, ::ServerSoundRuntime::Definition const& definition);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptSoundDefinition const&);

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptSoundDefinition&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
