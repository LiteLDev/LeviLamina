#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/Pos.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class ChunkPos;
// clang-format on

struct Bounds {
public:
    // Bounds inner types declare
    // clang-format off
    struct Iterator;
    // clang-format on

    // Bounds inner types define
    enum class Option : int {
        Default = 0,
        Flatten = 1,
    };

    struct Iterator {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 12> mUnk47de0d;
        ::ll::UntypedStorage<8, 8>  mUnk3b3c0b;
        ::ll::UntypedStorage<4, 4>  mUnkd91e33;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Iterator(::Bounds const&, int);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Iterator& operator=(Iterator const&);
        Iterator();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::Pos mMin;
    ::Pos mMax;
    ::Pos mDim;
    int   mArea;
    int   mVolume;
    int   mSide;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Bounds() = default;

    Bounds(::BlockPos const&, ::BlockPos const&, int, ::Bounds::Option);

    Bounds(::BlockPos const&, int, int, short, short);

    Bounds(::BlockPos, ::BlockPos, int, short, short);

    Bounds(::ChunkPos const&, ::ChunkPos const&);

    Bounds(::Bounds const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Bounds& operator=(Bounds const&);
    // NOLINTEND
};
