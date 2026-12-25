#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Biome;
template <typename T0> class SubChunkStorage;
// clang-format on

class BlendingBiomeProvider3D {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::unique_ptr<::SubChunkStorage<::Biome>>> const& mBiomes;
    ushort                                                              mBiomeStackSize;
    ::SubChunkStorage<::Biome>*                                         mBiomeChunkStorage;
    short                                                               mSubChunkBlockIndex;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlendingBiomeProvider3D(::std::vector<::std::unique_ptr<::SubChunkStorage<::Biome>>> const&, ushort);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlendingBiomeProvider3D& operator=(BlendingBiomeProvider3D const&);
    BlendingBiomeProvider3D();
    // NOLINTEND
};
