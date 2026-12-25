#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace Bedrock::Profile { class ScopeStackStorage; }
namespace Bedrock::Profiler::details { struct DynamicProfLabel; }
namespace Core::Profile { class GPUProfileToken; }
#endif
namespace Core::Profile { class ProfileGroup; }
#if defined(LL_PLAT_A)
namespace Core::Profile { class ScopeToken; }
namespace Core::Profile { struct FileCounters; }
namespace brstd { struct source_location; }
#endif
// clang-format on

namespace Core::Profile {

// functions
// NOLINTBEGIN
MCNAPI ::Core::Profile::ProfileGroup& findOrCreateGroup(::std::string_view name, uint color);

#if !defined(LL_PLAT_S)
MCNAPI bool isPrimaryProfilerActivelyOutputtingExternalData();
#endif

#if defined(LL_PLAT_A)
MCNAPI uchar createGPUContext(
    char const* name,
    int64       gpuTimestamp,
    float       gpuPeriod,
    bool        supportsMultithreadedRendering,
    bool        allowContextCallibration
);

MCNAPI void enterCPUProfileDynamic(
    ::Bedrock::Profile::ScopeStackStorage&         scope,
    ::Core::Profile::ScopeToken const&             token,
    ::Bedrock::Profiler::details::DynamicProfLabel dynamicLabel
);

MCNAPI uint enterGPUProfile(
    ::Bedrock::Profile::ScopeStackStorage&  scope,
    ::Core::Profile::GPUProfileToken const& token,
    uchar                                   context
);

MCNAPI ::Core::Profile::GPUProfileToken generateGPUProfileTokenDynamic(
    char const*                     group,
    char const*                     label,
    uint                            color,
    ::brstd::source_location const& location
);

MCNAPI ::std::string_view getPrimaryProfilerName();

MCNAPI int64 getProfilerTimestamp();

MCNAPI void initializeProfile();

MCNAPI void onFrameTransition(uchar previousFrameType);

MCNAPI void onMainThreadCreate();

MCNAPI void onMainThreadDestroy();

MCNAPI void getFileOpenStats(::Core::Profile::FileCounters& reads, ::Core::Profile::FileCounters& writes);

MCNAPI void onFileOpenFailed(bool isReadOnly);

MCNAPI void onFileOpenRequest(bool isReadOnly);
#endif
// NOLINTEND

} // namespace Core::Profile
