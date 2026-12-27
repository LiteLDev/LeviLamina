#pragma once

#include "mc/_HeaderOutputPredefine.h"
#if defined(LL_PLAT_A)
#include "mc/world/level/block/NoiseBlockSpecifier.h"
#include "mc/world/level/levelgen/synth/NormalNoiseImpl.h"
#endif

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/deps/shared_types/shared_types/FloatRange.h"
#endif
#include "mc/deps/shared_types/v1_26_30/NoiseDescriptor.h"
#include "mc/world/level/biome/components/BiomeComponentBase.h"
#if !defined(LL_PLAT_A)
#include "mc/world/level/block/NoiseBlockSpecifier.h"
#include "mc/world/level/levelgen/synth/MultiOctaveNoiseImpl.h"
#include "mc/world/level/levelgen/synth/NormalNoiseImpl.h"
#endif

// auto generated forward declare list
// clang-format off
class Block;
#if defined(LL_PLAT_A)
struct NoiseBlockSpecifier;
template <bool T0, typename T1> class MultiOctaveNoiseImpl;
template <bool T0, typename T1> class NormalNoiseImpl;
#endif
// clang-format on

struct NoiseGradientBiomeSurfaceComponent : public ::BiomeComponentBase {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::Block const*>            mNonReplaceableBlocks;
    ::std::vector<::NoiseBlockSpecifier>     mGradientBlockRanges;
    ::SharedTypes::v1_26_30::NoiseDescriptor mNoiseDescriptor;
    ::std::unique_ptr<::NormalNoiseImpl<0, ::MultiOctaveNoiseImpl<0, ::ParityImprovedNoiseImpl<0>>>> mNoise;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~NoiseGradientBiomeSurfaceComponent() /*override*/ = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
