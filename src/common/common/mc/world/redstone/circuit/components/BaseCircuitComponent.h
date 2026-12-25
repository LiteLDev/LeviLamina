#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/container/RefCountedSet.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/redstone/circuit/components/CircuitComponentList.h"
#include "mc/world/redstone/circuit/components/CircuitComponentType.h"
#include "mc/world/redstone/circuit/components/RedstoneLogicExecutionFlags.h"

// auto generated forward declare list
// clang-format off
class CircuitSceneGraph;
class CircuitSystem;
class CircuitTrackingInfo;
// clang-format on

class BaseCircuitComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::CircuitComponentList                         mSources;
    ::Core::RefCountedSet<::BaseCircuitComponent*> mDestinations;
    bool                                           mIgnoreFirstUpdate;
    bool                                           mIsFirstTime;
    bool                                           mNeedsUpdate;
    ::BlockPos                                     mPos;
    ::BlockPos                                     mChunkPosition;
    bool                                           mShouldEvaluate;
    short                                          mStrength;
    short                                          mOldStrength;
    uchar                                          mDirection;
    bool                                           mAllowPowerUp;
    bool                                           mAllowPowerDown;
    bool                                           mRemoved;
    bool                                           mConsumePowerAnyDirection;
    ::CircuitComponentType                         mCircuitComponentType;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseCircuitComponent();

    virtual int getStrength() const;

    virtual int getDirection() const;

    virtual void setOldStrength(short strength);

    virtual void setStrength(int strength);

    virtual void setDirection(uchar direction);

    virtual void setConsumePowerAnyDirection(bool canConsumePowerAnyDirection);

    virtual bool canConsumePowerAnyDirection() const;

    virtual bool canConsumerPower() const;

    virtual bool canStopPower() const;

    virtual void setStopPower(bool bPower);

    virtual bool needsUpdate();

    virtual void removeSource(::BlockPos const& posSource, ::BaseCircuitComponent const* pComponent);

    virtual bool
    addSource(::CircuitSceneGraph& graph, ::CircuitTrackingInfo const& info, int& dampening, bool& bDirectlyPowered);

    virtual bool allowConnection(::CircuitSceneGraph& graph, ::CircuitTrackingInfo const& info, bool& bDirectlyPowered);

    virtual void checkLock(::CircuitSystem& system, ::BlockPos const& pos);

    virtual bool evaluate(::CircuitSystem& system, ::BlockPos const& pos);

    virtual void cacheValues(::CircuitSystem& system, ::BlockPos const& pos);

    virtual void updateDependencies(::CircuitSceneGraph& system, ::BlockPos const& pos);

    virtual ::RedstoneLogicExecutionFlags getLogicExecutionFlags() const;

    virtual bool allowIndirect() const;

    virtual bool isHalfPulse() const;

    virtual bool hasSource(::BaseCircuitComponent const& source) const;

    virtual bool hasChildrenSource() const;

    virtual bool isSecondaryPowered() const;

    virtual void removeFromAnySourceList(::BaseCircuitComponent const* component);

    virtual ::CircuitComponentType getCircuitComponentType() const;

    virtual ::CircuitComponentType getCircuitComponentGroupType() const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI BaseCircuitComponent();
#endif

    MCNAPI void addSourceItem(::CircuitComponentList::Item const& item);

#if defined(LL_PLAT_A)
    MCNAPI short getOldStrength() const;
#endif

    MCNAPI bool trackPowerSource(
        ::CircuitTrackingInfo const& info,
        int                          dampening,
        bool                         directlyPowered,
        int                          data,
        bool                         isDirectional
    );

#if defined(LL_PLAT_A)
    MCNAPI ::std::__wrap_iter<::CircuitComponentList::Item*>
    removeFromSourceAndDestinationList(::std::__wrap_iter<::CircuitComponentList::Item*> iter);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    BaseCircuitComponent() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI int $getStrength() const;

    MCNAPI int $getDirection() const;

    MCNAPI void $setOldStrength(short strength);

    MCNAPI void $setStrength(int strength);

    MCNAPI void $setDirection(uchar direction);

    MCNAPI void $setConsumePowerAnyDirection(bool canConsumePowerAnyDirection);

    MCNAPI bool $canConsumePowerAnyDirection() const;

    MCNAPI bool $canConsumerPower() const;

    MCNAPI bool $canStopPower() const;

    MCNAPI void $setStopPower(bool bPower);

    MCNAPI bool $needsUpdate();

    MCNAPI void $removeSource(::BlockPos const& posSource, ::BaseCircuitComponent const* pComponent);

    MCNAPI bool
    $addSource(::CircuitSceneGraph& graph, ::CircuitTrackingInfo const& info, int& dampening, bool& bDirectlyPowered);

    MCNAPI bool $allowConnection(::CircuitSceneGraph& graph, ::CircuitTrackingInfo const& info, bool& bDirectlyPowered);

    MCNAPI void $checkLock(::CircuitSystem& system, ::BlockPos const& pos);

    MCNAPI bool $evaluate(::CircuitSystem& system, ::BlockPos const& pos);

    MCNAPI void $cacheValues(::CircuitSystem& system, ::BlockPos const& pos);

    MCNAPI void $updateDependencies(::CircuitSceneGraph& system, ::BlockPos const& pos);

    MCNAPI ::RedstoneLogicExecutionFlags $getLogicExecutionFlags() const;

    MCNAPI bool $allowIndirect() const;

    MCNAPI bool $isHalfPulse() const;

    MCNAPI bool $hasSource(::BaseCircuitComponent const& source) const;

    MCNAPI bool $hasChildrenSource() const;

    MCNAPI bool $isSecondaryPowered() const;

    MCNAPI void $removeFromAnySourceList(::BaseCircuitComponent const* component);

    MCNAPI ::CircuitComponentType $getCircuitComponentType() const;

    MCNAPI ::CircuitComponentType $getCircuitComponentGroupType() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
