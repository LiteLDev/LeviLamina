#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace renoir { struct SlimVertexInstanceData; }
// clang-format on

namespace OreUI {

struct PaddedSlimVertexInstanceData {
public:
    // PaddedSlimVertexInstanceData inner types declare
    // clang-format off
    struct Padding;
    // clang-format on

    // PaddedSlimVertexInstanceData inner types define
    struct Padding {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::array<uint, 3> mPad;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    uint                                           mX;
    ::OreUI::PaddedSlimVertexInstanceData::Padding mPadA;
    uint                                           mY;
    ::OreUI::PaddedSlimVertexInstanceData::Padding mPadB;
    uint                                           mZ;
    ::OreUI::PaddedSlimVertexInstanceData::Padding mPadC;
    uint                                           mW;
    ::OreUI::PaddedSlimVertexInstanceData::Padding mPadD;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PaddedSlimVertexInstanceData() = default;

    explicit PaddedSlimVertexInstanceData(::renoir::SlimVertexInstanceData const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void
    vertexBufferTransform(::std::vector<uchar> const& gameface, ::std::vector<uchar>& dragon, uint64 elementCount);
    // NOLINTEND
};

} // namespace OreUI
