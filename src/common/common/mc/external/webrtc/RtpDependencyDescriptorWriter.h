#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/ArrayView.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { struct DependencyDescriptor; }
namespace webrtc { struct FrameDependencyStructure; }
namespace webrtc { struct FrameDependencyTemplate; }
// clang-format on

namespace webrtc {

class RtpDependencyDescriptorWriter {
public:
    // RtpDependencyDescriptorWriter inner types declare
    // clang-format off
    struct TemplateMatch;
    // clang-format on

    // RtpDependencyDescriptorWriter inner types define
#if !defined(LL_PLAT_A)
    using TemplateIterator =
        ::std::_Vector_const_iterator<::std::_Vector_val<::std::_Simple_types<::webrtc::FrameDependencyTemplate>>>;
#endif
#if defined(LL_PLAT_A)
    using TemplateIterator = ::std::__wrap_iter<::webrtc::FrameDependencyTemplate const*>;
#endif

    struct TemplateMatch {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> LL_PLATVAL_CA(mUnkbd6e36, mUnk4ea64d);
        ::ll::UntypedStorage<1, 1> mUnk2d661a;
        ::ll::UntypedStorage<1, 1> mUnk9f210a;
        ::ll::UntypedStorage<1, 1> mUnkc231f8;
        ::ll::UntypedStorage<4, 4> mUnk2098f8;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        TemplateMatch& operator=(TemplateMatch const&);
        TemplateMatch();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>                                     mUnk8d437e;
    ::ll::UntypedStorage<8, 8>                                     mUnkae5dca;
    ::ll::UntypedStorage<8, 8>                                     mUnkc25961;
    ::ll::UntypedStorage<LL_PLATVAL_CA(4, 8), LL_PLATVAL_CA(4, 8)> mUnk3a22b7;
    ::ll::UntypedStorage<8, 32>                                    mUnk3debc7;
    ::ll::UntypedStorage<8, 16>                                    mUnkbecb61;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RtpDependencyDescriptorWriter(
        ::webrtc::ArrayView<uchar>                data,
        ::webrtc::FrameDependencyStructure const& structure,
        ::std::bitset<32>                         active_chains,
        ::webrtc::DependencyDescriptor const&     descriptor
    );

#if !defined(LL_PLAT_A)
    MCNAPI ::webrtc::RtpDependencyDescriptorWriter::TemplateMatch CalculateMatch(
        ::std::_Vector_const_iterator<::std::_Vector_val<::std::_Simple_types<::webrtc::FrameDependencyTemplate>>>
            frame_template
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void FindBestTemplate();

    MCNAPI bool HasExtendedFields() const;

    MCNAPI bool ShouldWriteActiveDecodeTargetsBitmask() const;

    MCNAPI int StructureSizeBits() const;

    MCNAPI uint64 TemplateId() const;
#endif

    MCNAPI int ValueSizeBits() const;

    MCNAPI bool Write();

#if defined(LL_PLAT_A)
    MCNAPI void WriteBits(uint64 val, uint64 bit_count);

    MCNAPI void WriteExtendedFields();

    MCNAPI void WriteFrameChains();
#endif

    MCNAPI void WriteFrameDependencyDefinition();

#if defined(LL_PLAT_A)
    MCNAPI void WriteFrameDtis();

    MCNAPI void WriteFrameFdiffs();

    MCNAPI void WriteMandatoryFields();

    MCNAPI void WriteNonSymmetric(uint value, uint num_values);

    MCNAPI void WriteResolutions();

    MCNAPI void WriteTemplateChains();
#endif

    MCNAPI void WriteTemplateDependencyStructure();

#if defined(LL_PLAT_A)
    MCNAPI void WriteTemplateDtis();

    MCNAPI void WriteTemplateFdiffs();

    MCNAPI void WriteTemplateLayers();

    MCNAPI ::webrtc::RtpDependencyDescriptorWriter::TemplateMatch
    CalculateMatch(::std::__wrap_iter<::webrtc::FrameDependencyTemplate const*> frame_template) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RtpDependencyDescriptorWriter& operator=(RtpDependencyDescriptorWriter const&);
    RtpDependencyDescriptorWriter();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::webrtc::ArrayView<uchar>                data,
        ::webrtc::FrameDependencyStructure const& structure,
        ::std::bitset<32>                         active_chains,
        ::webrtc::DependencyDescriptor const&     descriptor
    );
    // NOLINTEND
};

} // namespace webrtc
