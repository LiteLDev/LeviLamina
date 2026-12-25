#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/external/webrtc/NaluType.h"
#endif

// auto generated forward declare list
// clang-format off
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
#if defined(LL_PLAT_A)
namespace webrtc { template <typename T0, bool T1> class BufferT; }
#endif
namespace webrtc::H264 { struct NaluIndex; }
// clang-format on

namespace webrtc::H264 {

// functions
// NOLINTBEGIN
MCNAPI ::std::vector<::webrtc::H264::NaluIndex> FindNaluIndices(::webrtc::ArrayView<uchar const> buffer);

#if defined(LL_PLAT_A)
MCNAPI ::webrtc::H264::NaluType ParseNaluType(uchar data);

MCNAPI ::std::vector<uchar> ParseRbsp(::webrtc::ArrayView<uchar const> data);

MCNAPI void WriteRbsp(::webrtc::ArrayView<uchar const> bytes, ::webrtc::BufferT<uchar, 0>* destination);
#endif
// NOLINTEND

} // namespace webrtc::H264
