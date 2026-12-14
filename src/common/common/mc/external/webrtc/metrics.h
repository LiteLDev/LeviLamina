#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace webrtc { struct AbslStringViewCmp; }
#endif
namespace webrtc::metrics { class Histogram; }
#if defined(LL_PLAT_A)
namespace webrtc::metrics { struct SampleInfo; }
#endif
// clang-format on

namespace webrtc::metrics {

// functions
// NOLINTBEGIN
MCNAPI void HistogramAdd(::webrtc::metrics::Histogram* histogram_pointer, int sample);

MCNAPI ::webrtc::metrics::Histogram*
HistogramFactoryGetCounts(::std::string_view name, int min, int max, int bucket_count);

MCNAPI ::webrtc::metrics::Histogram* HistogramFactoryGetEnumeration(::std::string_view name, int boundary);

MCNAPI ::webrtc::metrics::Histogram* SparseHistogramFactoryGetEnumeration(::std::string_view name, int boundary);

#if defined(LL_PLAT_A)
MCNAPI void Enable();

MCNAPI void GetAndReset(
    ::std::map<::std::string, ::std::unique_ptr<::webrtc::metrics::SampleInfo>, ::webrtc::AbslStringViewCmp>* histograms
);

MCNAPI ::webrtc::metrics::Histogram*
HistogramFactoryGetCountsLinear(::std::string_view name, int min, int max, int bucket_count);

MCNAPI int MinSample(::std::string_view name);

MCNAPI int NumEvents(::std::string_view name, int sample);

MCNAPI int NumSamples(::std::string_view name);

MCNAPI void Reset();

MCNAPI ::std::map<int, int> Samples(::std::string_view name);
#endif
// NOLINTEND

} // namespace webrtc::metrics
