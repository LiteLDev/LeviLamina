#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc::fec_private_tables {

// static variables
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<uchar const[]> kPacketMaskBurstyTbl();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<uchar const[741]> kPacketMaskBurstyTbl();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<uchar const[]> kPacketMaskRandomTbl();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<uchar const[741]> kPacketMaskRandomTbl();
#endif
// NOLINTEND

} // namespace webrtc::fec_private_tables
