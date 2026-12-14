#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/BlockType.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Block;
class BlockPos;
class BlockSource;
// clang-format on

class DiodeBlock : public ::BlockType {
public:
    // member variables
    // NOLINTBEGIN
    bool mOn;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool mayPlace(::BlockSource& region, ::BlockPos const& pos) const /*override*/;

    virtual bool canSurvive(::BlockSource& region, ::BlockPos const& pos) const /*override*/;

    virtual int getVariant(::Block const& block) const /*override*/;

    virtual int getDirectSignal(::BlockSource& region, ::BlockPos const& pos, int dir) const /*override*/;

    virtual int getSignal(::BlockSource& region, ::BlockPos const& pos, int dir) const;

    virtual bool isSignalSource() const /*override*/;

    virtual bool isLocked(::BlockSource& region, ::BlockPos const& pos) const;

    virtual bool isSameDiode(::Block const& block) const;

    virtual bool shouldPrioritize(::BlockSource& region, ::BlockPos const& pos) const;

    virtual bool canSpawnOn(::Actor*) const /*override*/;

    virtual bool isOn() const;

    virtual bool shouldTurnOn(::BlockSource& region, ::BlockPos const& pos) const;

    virtual int getInputSignal(::BlockSource& region, ::BlockPos const& pos) const;

    virtual bool isAlternateInput(::Block const& block) const;

    virtual int getAlternateSignal(::BlockSource& region, ::BlockPos const& pos) const;

    virtual int getOutputSignal(::Block const& block) const;

    virtual int getTurnOffDelay(::Block const& block) const;

    virtual int getTurnOnDelay(::Block const& block) const = 0;

    virtual ::Block const* getOnBlock(::Block const* block) const = 0;

    virtual ::Block const* getOffBlock(::Block const* block) const = 0;

#if defined(LL_PLAT_A)
    virtual ~DiodeBlock() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI DiodeBlock(::std::string const& nameId, int id, bool on);
#endif

    MCNAPI int getAlternateSignalAt(::BlockSource& region, ::BlockPos const& pos, int facing) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DiodeBlock(::std::string const& nameId, int id, bool on);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DiodeBlock();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool isDiode(::Block const& block);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string const& nameId, int id, bool on);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool $mayPlace(::BlockSource& region, ::BlockPos const& pos) const;

    MCNAPI bool $canSurvive(::BlockSource& region, ::BlockPos const& pos) const;
#endif

    MCNAPI int $getVariant(::Block const& block) const;

    MCNAPI int $getDirectSignal(::BlockSource& region, ::BlockPos const& pos, int dir) const;

    MCNAPI int $getSignal(::BlockSource& region, ::BlockPos const& pos, int dir) const;

    MCNAPI bool $isSignalSource() const;

#if defined(LL_PLAT_A)
    MCNAPI bool $isLocked(::BlockSource& region, ::BlockPos const& pos) const;
#endif

    MCNAPI bool $isSameDiode(::Block const& block) const;

    MCNAPI bool $shouldPrioritize(::BlockSource& region, ::BlockPos const& pos) const;

    MCNAPI bool $canSpawnOn(::Actor*) const;

    MCNAPI bool $isOn() const;

    MCNAPI bool $shouldTurnOn(::BlockSource& region, ::BlockPos const& pos) const;

    MCNAPI int $getInputSignal(::BlockSource& region, ::BlockPos const& pos) const;

#if defined(LL_PLAT_A)
    MCNAPI bool $isAlternateInput(::Block const& block) const;
#endif

    MCNAPI int $getAlternateSignal(::BlockSource& region, ::BlockPos const& pos) const;

    MCNAPI int $getOutputSignal(::Block const& block) const;

    MCNAPI int $getTurnOffDelay(::Block const& block) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
