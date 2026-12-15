#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_26_20/block/BlockArchetype.h"
#include "mc/deps/shared_types/v1_26_20/block/MaterialType.h"

namespace SharedTypes::v1_26_20::BlockDefinition {

struct VanillaBlockData {
public:
    // member variables
    // NOLINTBEGIN
    int                                                      mBlockID;
    ::SharedTypes::v1_26_20::MaterialType                    mMaterial;
    ::SharedTypes::v1_26_20::BlockDefinition::BlockArchetype mBlockArchetype;
    ::std::optional<float>                                   mTranslucency;
    bool                                                     mCanDampenVibrations;
    bool                                                     mCanOccludeVibrations;
    bool                                                     mRequiresCorrectToolForDrops;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) ~VanillaBlockData();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& VanillaBlockArchetypeId();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_20::BlockDefinition
