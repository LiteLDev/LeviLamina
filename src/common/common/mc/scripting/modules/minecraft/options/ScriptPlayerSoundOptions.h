#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraft { struct ScriptSoundOptions; }
namespace Scripting { struct Error; }
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptPlayerSoundOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::Vec3> mLocation;
    ::std::optional<float>  mVolume;
    ::std::optional<float>  mPitch;
    ::std::optional<int>    mLoopCount;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ScriptPlayerSoundOptions(::ScriptModuleMinecraft::ScriptSoundOptions const& soundOptions);

    MCNAPI int getLoopCount() const;

    MCNAPI float getPitch() const;

    MCNAPI float getVolume() const;
#endif

    MCNAPI ::std::optional<::Scripting::Error> validate() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptPlayerSoundOptions() = default;

#if !defined(LL_PLAT_A)
    explicit ScriptPlayerSoundOptions(::ScriptModuleMinecraft::ScriptSoundOptions const& soundOptions);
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
    MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptSoundOptions const& soundOptions);
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
