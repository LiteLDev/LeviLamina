#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/AnimationMode.h"
#include "mc/util/Mirror.h"
#include "mc/util/Rotation.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptStructurePlaceOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::Mirror>        mMirror;
    ::std::optional<::Rotation>      mRotation;
    ::std::optional<bool>            mIncludeEntities;
    ::std::optional<bool>            mIncludeBlocks;
    ::std::optional<bool>            mWaterlogged;
    ::std::optional<float>           mIntegrity;
    ::std::optional<::std::string>   mIntegritySeed;
    ::std::optional<::AnimationMode> mAnimationMode;
    ::std::optional<float>           mAnimationSeconds;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~ScriptStructurePlaceOptions();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bind();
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
