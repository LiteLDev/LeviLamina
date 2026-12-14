#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/actor/ScriptActorData.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Dimension;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptBlockContainerAccessAfterEventIntermediateData {
public:
    // member variables
    // NOLINTBEGIN
    ::Dimension&                                              mDimension;
    ::BlockPos const                                          mPos;
    ::std::optional<::ScriptModuleMinecraft::ScriptActorData> mAccessSourceActor;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ScriptBlockContainerAccessAfterEventIntermediateData(
        ::Dimension&   dimension,
        ::BlockPos     pos,
        ::Actor const& accessSourceActor
    );

    MCNAPI ~ScriptBlockContainerAccessAfterEventIntermediateData();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptBlockContainerAccessAfterEventIntermediateData(::Dimension&, ::BlockPos);

#if !defined(LL_PLAT_A)
    ScriptBlockContainerAccessAfterEventIntermediateData(
        ::Dimension&   dimension,
        ::BlockPos     pos,
        ::Actor const& accessSourceActor
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptBlockContainerAccessAfterEventIntermediateData&
    operator=(ScriptBlockContainerAccessAfterEventIntermediateData const&);
    ScriptBlockContainerAccessAfterEventIntermediateData();
#endif

#if defined(LL_PLAT_A)
    ScriptBlockContainerAccessAfterEventIntermediateData&
    operator=(ScriptBlockContainerAccessAfterEventIntermediateData const&);
    ScriptBlockContainerAccessAfterEventIntermediateData();
    ScriptBlockContainerAccessAfterEventIntermediateData(ScriptBlockContainerAccessAfterEventIntermediateData const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Dimension& dimension, ::BlockPos pos, ::Actor const& accessSourceActor);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
