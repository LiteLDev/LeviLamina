#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/redstone/circuit/components/CircuitComponentType.h"
#include "mc/world/redstone/circuit/components/RedstoneLogicExecutionFlags.h"
#include "mc/world/redstone/circuit/components/SidePoweredComponent.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class CircuitSceneGraph;
class CircuitSystem;
class CircuitTrackingInfo;
// clang-format on

class ComparatorCapacitor : public ::SidePoweredComponent {
public:
    // ComparatorCapacitor inner types define
    enum class Mode : int {
        COMPARE_MODE  = 0,
        SUBTRACT_MODE = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    int                          mRearAnalogStrength;
    int                          mSideAnalogStrengthRight;
    int                          mSideAnalogStrengthLeft;
    ::ComparatorCapacitor::Mode  mMode;
    int                          mRearStrength;
    int                          mSideStrengths;
    bool                         mHasAnalogBeenSet;
    ::CircuitComponentType const mCircuitComponentType;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool addSource(
        ::CircuitSceneGraph&         graph,
        ::CircuitTrackingInfo const& info,
        int&                         dampening,
        bool&                        bDirectlyPowered
    ) /*override*/;

    virtual bool evaluate(::CircuitSystem& system, ::BlockPos const& pos) /*override*/;

    virtual void cacheValues(::CircuitSystem& system, ::BlockPos const& pos) /*override*/;

    virtual void updateDependencies(::CircuitSceneGraph& system, ::BlockPos const& pos) /*override*/;

    virtual ::RedstoneLogicExecutionFlags getLogicExecutionFlags() const /*override*/;

    virtual void setOldStrength(short strength) /*override*/;

    virtual ::CircuitComponentType getCircuitComponentType() const /*override*/;

    virtual ~ComparatorCapacitor() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ComparatorCapacitor();

#if defined(LL_PLAT_A)
    MCNAPI void clearAnalogStrength(uchar dir);

    MCNAPI bool isSubtractMode();

    MCNAPI void setAnalogStrength(int strength, uchar dir);

    MCNAPI void setMode(::ComparatorCapacitor::Mode mode);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool
    $addSource(::CircuitSceneGraph& graph, ::CircuitTrackingInfo const& info, int& dampening, bool& bDirectlyPowered);

    MCNAPI bool $evaluate(::CircuitSystem& system, ::BlockPos const& pos);

    MCNAPI void $cacheValues(::CircuitSystem& system, ::BlockPos const& pos);

    MCNAPI void $updateDependencies(::CircuitSceneGraph& system, ::BlockPos const& pos);

    MCNAPI ::RedstoneLogicExecutionFlags $getLogicExecutionFlags() const;

    MCNAPI void $setOldStrength(short strength);

    MCNAPI ::CircuitComponentType $getCircuitComponentType() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
