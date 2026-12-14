#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace bgfx { struct Init; }
namespace bgfx { struct RendererContextI; }
// clang-format on

namespace bgfx::vk {

// functions
// NOLINTBEGIN
MCNAPI ::bgfx::RendererContextI* rendererCreate(::bgfx::Init const& _init);

MCNAPI void rendererDestroy();
// NOLINTEND

} // namespace bgfx::vk
