#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace bgfx { struct Init; }
namespace bgfx { struct RendererContextI; }
namespace bgfx::noop { struct RendererContextNOOP; }
// clang-format on

namespace bgfx::noop {

// functions
// NOLINTBEGIN
MCNAPI ::bgfx::RendererContextI* rendererCreate(::bgfx::Init const& _init);

MCNAPI void rendererDestroy();
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::bgfx::noop::RendererContextNOOP*& s_renderNOOP();
// NOLINTEND

} // namespace bgfx::noop
