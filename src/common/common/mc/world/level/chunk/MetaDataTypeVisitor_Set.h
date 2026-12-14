#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/world/level/GeneratorType.h"
#include "mc/world/level/chunk/NeighborAwareBlockUpgradeVersionType.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BaseGameVersion;
#endif
class CompoundTag;
class DimensionHeightRange;
#if defined(LL_PLAT_A)
class LevelSeed64;
#endif
// clang-format on

struct MetaDataTypeVisitor_Set {
public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::CompoundTag operator()(bool const& value) const;

    MCNAPI ::CompoundTag operator()(::BaseGameVersion const& value) const;
#endif

    MCNAPI ::CompoundTag operator()(::DimensionHeightRange const& value) const;

#if defined(LL_PLAT_A)
    MCNAPI ::CompoundTag operator()(::LevelSeed64 const& value) const;
#endif

    MCNAPI ::CompoundTag operator()(::std::string const& value) const;

#if defined(LL_PLAT_A)
    MCNAPI ::CompoundTag operator()(::GeneratorType const& value) const;

    MCNAPI ::CompoundTag operator()(::NeighborAwareBlockUpgradeVersionType const& neighborAwareVersionType);

    MCNAPI ::CompoundTag operator()(short const& value) const;
#endif
    // NOLINTEND
};
