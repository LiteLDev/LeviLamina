#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/redstone/circuit/components/CapacitorComponent.h"
#include "mc/world/redstone/circuit/components/CircuitComponentType.h"
#include "mc/world/redstone/circuit/components/RedstoneLogicExecutionFlags.h"

// auto generated forward declare list
// clang-format off
class BaseCircuitComponent;
class BlockPos;
class CircuitSceneGraph;
class CircuitSystem;
class CircuitTrackingInfo;
// clang-format on

class RedstoneTorchCapacitor : public ::CapacitorComponent {
public:
    // RedstoneTorchCapacitor inner types declare
    // clang-format off
    struct State;
    // clang-format on

    // RedstoneTorchCapacitor inner types define
    struct State {
    public:
        // member variables
        // NOLINTBEGIN
        bool mOn;
        bool mHalfFrame;
        bool mChanged;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::RedstoneTorchCapacitor*       mNextOrder;
    int                             mSelfPowerCount;
    ::RedstoneTorchCapacitor::State mState[2];
    bool                            mCanReigniteFromBurnout;
    ::CircuitComponentType const    mCircuitComponentType;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RedstoneTorchCapacitor() /*override*/;

    virtual uchar getPoweroutDirection() const /*override*/;

    virtual bool
    allowConnection(::CircuitSceneGraph& graph, ::CircuitTrackingInfo const& info, bool& bDirectlyPowered) /*override*/;

    virtual bool addSource(
        ::CircuitSceneGraph&         graph,
        ::CircuitTrackingInfo const& info,
        int&                         dampening,
        bool&                        bDirectlyPowered
    ) /*override*/;

    virtual void removeSource(::BlockPos const& posSource, ::BaseCircuitComponent const* pComponent) /*override*/;

    virtual bool evaluate(::CircuitSystem& system, ::BlockPos const& pos) /*override*/;

    virtual void cacheValues(::CircuitSystem& system, ::BlockPos const& pos) /*override*/;

    virtual int getStrength() const /*override*/;

    virtual bool isHalfPulse() const /*override*/;

    virtual ::CircuitComponentType getCircuitComponentType() const /*override*/;

    virtual ::RedstoneLogicExecutionFlags getLogicExecutionFlags() const /*override*/;

    virtual void updateDependencies(::CircuitSceneGraph& system, ::BlockPos const& pos) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RedstoneTorchCapacitor();

#if defined(LL_PLAT_A)
    MCNAPI void resetBurnOutCount();

    MCNAPI void setOn(bool bOn);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI uchar $getPoweroutDirection() const;

    MCNAPI bool $allowConnection(::CircuitSceneGraph& graph, ::CircuitTrackingInfo const& info, bool& bDirectlyPowered);

    MCNAPI bool
    $addSource(::CircuitSceneGraph& graph, ::CircuitTrackingInfo const& info, int& dampening, bool& bDirectlyPowered);

    MCNAPI void $removeSource(::BlockPos const& posSource, ::BaseCircuitComponent const* pComponent);

    MCNAPI bool $evaluate(::CircuitSystem& system, ::BlockPos const& pos);

    MCNAPI void $cacheValues(::CircuitSystem& system, ::BlockPos const& pos);

    MCNAPI int $getStrength() const;

    MCNAPI bool $isHalfPulse() const;

    MCNAPI ::CircuitComponentType $getCircuitComponentType() const;

    MCNAPI ::RedstoneLogicExecutionFlags $getLogicExecutionFlags() const;

    MCNAPI void $updateDependencies(::CircuitSceneGraph& system, ::BlockPos const& pos);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
