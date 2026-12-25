#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
class BlockSource;
class Vec3;
namespace Editor::Cursor::RaycastHelper { struct HitInfo; }
namespace Editor::Cursor::RaycastHelper { struct RaycastOptions; }
// clang-format on

namespace Editor::Cursor::RaycastHelper {

// functions
// NOLINTBEGIN
MCNAPI ::Editor::Cursor::RaycastHelper::HitInfo performRaycast(
    ::BlockSource&                                         region,
    ::Vec3 const&                                          pos,
    ::Vec3 const&                                          direction,
    ::Editor::Cursor::RaycastHelper::RaycastOptions const& options,
    ::std::optional<::Actor const*>                        except
);
// NOLINTEND

} // namespace Editor::Cursor::RaycastHelper
