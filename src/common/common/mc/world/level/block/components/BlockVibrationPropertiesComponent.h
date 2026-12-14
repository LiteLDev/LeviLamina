#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Block;
#endif
struct BlockVibrationPropertiesDescription;
// clang-format on

class BlockVibrationPropertiesComponent : public ::ll::IndirectReturn<BlockVibrationPropertiesComponent> {
public:
    // member variables
    // NOLINTBEGIN
    bool mCanDampenVibrations  : 1;
    bool mCanOccludeVibrations : 1;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlockVibrationPropertiesComponent() = default;

    explicit BlockVibrationPropertiesComponent(::BlockVibrationPropertiesDescription const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::BlockVibrationPropertiesComponent const& getOrDefault(::Block const& block);
#endif
    // NOLINTEND
};
