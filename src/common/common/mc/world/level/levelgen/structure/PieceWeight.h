#pragma once

#include "mc/_HeaderOutputPredefine.h"

class PieceWeight {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string pieceClass;
    int           weight;
    int           placeCount;
    int           maxPlaceCount;
    int           minDepth;
    bool          allowInRow;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PieceWeight(::std::string const&, int, int, int, bool);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PieceWeight();
    // NOLINTEND
};
