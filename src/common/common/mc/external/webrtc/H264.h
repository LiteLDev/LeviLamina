#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/ArrayView.h"
#if defined(LL_PLAT_A)
#include "mc/external/webrtc/BufferT.h"
#include "mc/external/webrtc/NaluType.h"
#endif

// auto generated forward declare list
// clang-format off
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
