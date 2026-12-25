#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Vec3;
namespace Editor::EdgeBuilder { struct Edge; }
namespace Editor::EdgeBuilder { struct Face; }
// clang-format on

namespace Editor::EdgeBuilder {

// static variables
// NOLINTBEGIN
MCNAPI ::std::array<::Editor::EdgeBuilder::Edge, 12> const& Edges();

MCNAPI ::std::array<::std::array<int, 4>, 6> const& FaceVertices();

MCNAPI ::std::array<::Editor::EdgeBuilder::Face, 6> const& Faces();

MCNAPI ::std::array<::Vec3, 8> const& Vertices();
// NOLINTEND

} // namespace Editor::EdgeBuilder
