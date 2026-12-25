#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/levelgen/feature/Feature.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockPos;
class BlockSource;
class Random;
// clang-format on

class HugeMushroomFeature : public ::Feature {
public:
    // HugeMushroomFeature inner types define
    enum class MushroomVariant : int {
        Brown         = 0,
        Red           = 1,
        COUNT         = 2,
        RandomVariant = 3,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::HugeMushroomFeature::MushroomVariant mForcedType;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool place(::BlockSource& region, ::BlockPos const& pos, ::Random& random) const /*override*/;

    virtual ~HugeMushroomFeature() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI HugeMushroomFeature();

    MCNAPI explicit HugeMushroomFeature(::HugeMushroomFeature::MushroomVariant forcedType);

    MCNAPI bool _canSurvive(::Block const& belowBlock) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    HugeMushroomFeature() = default;

    explicit HugeMushroomFeature(::HugeMushroomFeature::MushroomVariant forcedType);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI static bool _canSurvive(::Block const& belowBlock);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::HugeMushroomFeature::MushroomVariant forcedType);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $place(::BlockSource& region, ::BlockPos const& pos, ::Random& random) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
