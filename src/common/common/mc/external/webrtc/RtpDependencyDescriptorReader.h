#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { struct DependencyDescriptor; }
namespace webrtc { struct FrameDependencyStructure; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace webrtc {

class RtpDependencyDescriptorReader {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk8088f2;
    ::ll::UntypedStorage<8, 16> mUnk62999a;
    ::ll::UntypedStorage<4, 4>  mUnk30d427;
    ::ll::UntypedStorage<1, 1>  mUnkcc4d3e;
    ::ll::UntypedStorage<1, 1>  mUnk252870;
    ::ll::UntypedStorage<1, 1>  mUnk98aabc;
    ::ll::UntypedStorage<1, 1>  mUnkeecf94;
    ::ll::UntypedStorage<8, 8>  mUnkc46773;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RtpDependencyDescriptorReader(
        ::webrtc::ArrayView<uchar const>          raw_data,
        ::webrtc::FrameDependencyStructure const* structure,
        ::webrtc::DependencyDescriptor*           descriptor
    );

    MCNAPI void ReadExtendedFields();

    MCNAPI void ReadFrameChains();

    MCNAPI void ReadFrameDependencyDefinition();

    MCNAPI void ReadFrameDtis();

    MCNAPI void ReadFrameFdiffs();

    MCNAPI void ReadMandatoryFields();

    MCNAPI void ReadResolutions();

    MCNAPI void ReadTemplateChains();

    MCNAPI void ReadTemplateDependencyStructure();

    MCNAPI void ReadTemplateDtis();

    MCNAPI void ReadTemplateFdiffs();

    MCNAPI void ReadTemplateLayers();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RtpDependencyDescriptorReader(
        ::webrtc::ArrayView<uchar const>          raw_data,
        ::webrtc::FrameDependencyStructure const* structure,
        ::webrtc::DependencyDescriptor*           descriptor
    );
#endif

    RtpDependencyDescriptorReader(::webrtc::RtpDependencyDescriptorReader const&) = default;

    ::webrtc::RtpDependencyDescriptorReader& operator=(::webrtc::RtpDependencyDescriptorReader const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RtpDependencyDescriptorReader();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::webrtc::ArrayView<uchar const>          raw_data,
        ::webrtc::FrameDependencyStructure const* structure,
        ::webrtc::DependencyDescriptor*           descriptor
    );
#endif
    // NOLINTEND
};

} // namespace webrtc
