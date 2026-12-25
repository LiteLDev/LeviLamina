#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/StrongTypedObjectHandle.h"

// auto generated forward declare list
// clang-format off
class ServerSoundInstance;
namespace ScriptModuleMinecraft { class ScriptPlayer; }
namespace ScriptModuleMinecraft { class ScriptSoundDurationInfo; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptSoundInstance {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::ServerSoundInstance>                                                     mSoundInstance;
    ::std::optional<::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayer>> mRecipient;
    ::std::optional<::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptSoundDurationInfo>>
        mDurationInfo;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ScriptSoundInstance(::ScriptModuleMinecraft::ScriptSoundInstance const&);
#endif

    MCNAPI ScriptSoundInstance(
        ::ServerSoundInstance                                                                        soundInstance,
        ::Scripting::WeakLifetimeScope                                                               scope,
        ::std::optional<::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayer>> recipient
    );

    MCNAPI ::ScriptModuleMinecraft::ScriptSoundInstance& operator=(::ScriptModuleMinecraft::ScriptSoundInstance const&);

    MCNAPI ::ScriptModuleMinecraft::ScriptSoundInstance& operator=(::ScriptModuleMinecraft::ScriptSoundInstance&&);

#if defined(LL_PLAT_A)
    MCNAPI void pause();

    MCNAPI void resume();
#endif

    MCNAPI void setPitch(float pitch);

    MCNAPI void setVolume(float volume);

#if defined(LL_PLAT_A)
    MCNAPI void stop();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptSoundInstance();
#endif

#if defined(LL_PLAT_A)
    ScriptSoundInstance();
    ScriptSoundInstance(ScriptSoundInstance const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptSoundInstance const&);
#endif

    MCNAPI void* $constructor(
        ::ServerSoundInstance                                                                        soundInstance,
        ::Scripting::WeakLifetimeScope                                                               scope,
        ::std::optional<::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayer>> recipient
    );
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
