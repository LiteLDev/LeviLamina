#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntityRegistry;
struct CameraAttachToEntityInstructionEvent;
struct CameraClearInstructionEvent;
struct CameraDetachFromEntityInstructionEvent;
struct CameraRemoveTargetInstructionEvent;
struct CameraSetFovInstructionEvent;
struct CameraSetInstructionEvent;
struct CameraSplineInstructionEvent;
struct CameraTargetInstructionEvent;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
// clang-format on

namespace CameraInstructionSystem {

// functions
// NOLINTBEGIN
MCNAPI void handleAttachToEntityInstruction(
    ::EntityRegistry&                             registry,
    ::CameraAttachToEntityInstructionEvent const& attachToEntityInstructionEvent
);

MCNAPI void handleClearInstruction(::EntityRegistry& registry, ::CameraClearInstructionEvent const&);

MCNAPI void
handleDetachFromEntityInstruction(::EntityRegistry& registry, ::CameraDetachFromEntityInstructionEvent const&);

MCNAPI void handleRemoveTargetInstruction(::EntityRegistry& registry, ::CameraRemoveTargetInstructionEvent const&);

MCNAPI void
handleSetFovInstruction(::EntityRegistry& registry, ::CameraSetFovInstructionEvent const& setFovInstructionEvent);

MCNAPI void handleSetInstruction(::EntityRegistry& registry, ::CameraSetInstructionEvent const& setInstructionEvent);

MCNAPI void
handleSplineInstruction(::EntityRegistry& registry, ::CameraSplineInstructionEvent const& splineInstructionEvent);

MCNAPI void
handleTargetInstruction(::EntityRegistry& registry, ::CameraTargetInstructionEvent const& targetInstructionEvent);

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo create();
#endif
// NOLINTEND

} // namespace CameraInstructionSystem
