#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Profiler::details { struct Category; }
// clang-format on

namespace ProfCat {

// static variables
// NOLINTBEGIN
MCNAPI ::Bedrock::Profiler::details::Category const& ACTOR_SYSTEM();

MCNAPI ::Bedrock::Profiler::details::Category const& BASELINE_CREATOR();

MCNAPI ::Bedrock::Profiler::details::Category const& BGWORKER();

MCNAPI ::Bedrock::Profiler::details::Category const& DIMENSION();

MCNAPI ::Bedrock::Profiler::details::Category const& LEVEL();

MCNAPI ::Bedrock::Profiler::details::Category const& MAIN_APP();

MCNAPI ::Bedrock::Profiler::details::Category const& NETWORK_SYSTEM();

MCNAPI ::Bedrock::Profiler::details::Category const& SCHEDULER();

MCNAPI ::Bedrock::Profiler::details::Category const& SERVER_INSTANCE();

MCNAPI ::Bedrock::Profiler::details::Category const& WHISKER_INTERNAL();

#if defined(LL_PLAT_C)
MCNAPI ::Bedrock::Profiler::details::Category const& ACTOR_RENDER_SYSTEM();

MCNAPI ::Bedrock::Profiler::details::Category const& ANIM_TEXTURE();

MCNAPI ::Bedrock::Profiler::details::Category const& BASELINE_RESOURCELOAD();

MCNAPI ::Bedrock::Profiler::details::Category const& BGFX();

MCNAPI ::Bedrock::Profiler::details::Category const& BGFX_CONTEXT();

MCNAPI ::Bedrock::Profiler::details::Category const& BURST();

MCNAPI ::Bedrock::Profiler::details::Category const& CHUNKS();

MCNAPI ::Bedrock::Profiler::details::Category const& FRAME_BUILDER();

MCNAPI ::Bedrock::Profiler::details::Category const& FRAME_RENDERER();

MCNAPI ::Bedrock::Profiler::details::Category const& GRAPHICS_TASKS();

MCNAPI ::Bedrock::Profiler::details::Category const& JSON_UI_SYSTEM();

MCNAPI ::Bedrock::Profiler::details::Category const& LEVEL_RENDERER();

MCNAPI ::Bedrock::Profiler::details::Category const& MAIN_LOOP();

MCNAPI ::Bedrock::Profiler::details::Category const& MEMORY_PAGE_INFO_SAMPLER();

MCNAPI ::Bedrock::Profiler::details::Category const& MULTIPLAYER_LEVEL();

MCNAPI ::Bedrock::Profiler::details::Category const& ORCHESTRATOR();

MCNAPI ::Bedrock::Profiler::details::Category const& ORE_UI_SYSTEM();

MCNAPI ::Bedrock::Profiler::details::Category const& SHADOW_CAM();

MCNAPI ::Bedrock::Profiler::details::Category const& UISCENE();
#endif
// NOLINTEND

} // namespace ProfCat
