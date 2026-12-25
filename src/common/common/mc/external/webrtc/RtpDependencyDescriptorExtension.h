#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace webrtc { class DependencyDescriptorMandatory; }
#endif
namespace webrtc { struct DependencyDescriptor; }
namespace webrtc { struct FrameDependencyStructure; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace webrtc {

class RtpDependencyDescriptorExtension {
public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool
    Parse(::webrtc::ArrayView<uchar const> data, ::webrtc::DependencyDescriptorMandatory* descriptor);

    MCNAPI static bool Parse(
        ::webrtc::ArrayView<uchar const>          data,
        ::webrtc::FrameDependencyStructure const* structure,
        ::webrtc::DependencyDescriptor*           descriptor
    );
#endif

    MCNAPI static uint64 ValueSize(
        ::webrtc::FrameDependencyStructure const& structure,
        ::std::bitset<32>                         active_chains,
        ::webrtc::DependencyDescriptor const&     descriptor
    );

    MCNAPI static bool Write(
        ::webrtc::ArrayView<uchar>                data,
        ::webrtc::FrameDependencyStructure const& structure,
        ::std::bitset<32>                         active_chains,
        ::webrtc::DependencyDescriptor const&     descriptor
    );
    // NOLINTEND
};

} // namespace webrtc
