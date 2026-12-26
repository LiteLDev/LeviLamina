#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { struct HdrMetadata; }
// clang-format on

namespace webrtc {

class ColorSpace {
public:
    // ColorSpace inner types define
    enum class ChromaSiting : int {
        KUnspecified = 0,
        KCollocated  = 1,
        KHalf        = 2,
    };

    enum class MatrixID : uchar {
        KRGB         = 0,
        KBT709       = 1,
        KUnspecified = 2,
        KFCC         = 4,
        KBT470BG     = 5,
        KSMPTE170M   = 6,
        KSMPTE240M   = 7,
        KYCOCG       = 8,
        KBT2020Ncl   = 9,
        KBT2020Cl    = 10,
        KSMPTE2085   = 11,
        KCDNCLS      = 12,
        KCDCLS       = 13,
        KBT2100Ictcp = 14,
    };

    enum class PrimaryID : uchar {
        KBT709       = 1,
        KUnspecified = 2,
        KBT470M      = 4,
        KBT470BG     = 5,
        KSMPTE170M   = 6,
        KSMPTE240M   = 7,
        KFILM        = 8,
        KBT2020      = 9,
        KSMPTEST428  = 10,
        KSMPTEST431  = 11,
        KSMPTEST432  = 12,
        KJEDECP22    = 22,
    };

    enum class RangeID : int {
        KInvalid = 0,
        KLimited = 1,
        KFull    = 2,
        KDerived = 3,
    };

    enum class TransferID : uchar {
        KBT709        = 1,
        KUnspecified  = 2,
        KGAMMA22      = 4,
        KGAMMA28      = 5,
        KSMPTE170M    = 6,
        KSMPTE240M    = 7,
        KLINEAR       = 8,
        KLOG          = 9,
        KLOGSqrt      = 10,
        KIEC61966_2_4 = 11,
        KBT1361Ecg    = 12,
        KIEC61966_2_1 = 13,
        KBT2020_10    = 14,
        KBT2020_12    = 15,
        KSMPTEST2084  = 16,
        KSMPTEST428   = 17,
        KARIBStdB67   = 18,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>  mUnk5620c8;
    ::ll::UntypedStorage<1, 1>  mUnkf7faf8;
    ::ll::UntypedStorage<1, 1>  mUnke45a1a;
    ::ll::UntypedStorage<4, 4>  mUnk11466e;
    ::ll::UntypedStorage<4, 4>  mUnk5b458e;
    ::ll::UntypedStorage<4, 4>  mUnkd52b81;
    ::ll::UntypedStorage<4, 52> mUnkd449d6;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ColorSpace();
#endif

    MCNAPI ColorSpace(::webrtc::ColorSpace const& other);

    MCNAPI ColorSpace(::webrtc::ColorSpace&& other);

#if defined(LL_PLAT_A)
    MCNAPI ColorSpace(
        ::webrtc::ColorSpace::PrimaryID  primaries,
        ::webrtc::ColorSpace::TransferID transfer,
        ::webrtc::ColorSpace::MatrixID   matrix,
        ::webrtc::ColorSpace::RangeID    range
    );

    MCNAPI ColorSpace(
        ::webrtc::ColorSpace::PrimaryID    primaries,
        ::webrtc::ColorSpace::TransferID   transfer,
        ::webrtc::ColorSpace::MatrixID     matrix,
        ::webrtc::ColorSpace::RangeID      range,
        ::webrtc::ColorSpace::ChromaSiting chroma_siting_horz,
        ::webrtc::ColorSpace::ChromaSiting chroma_siting_vert,
        ::webrtc::HdrMetadata const*       hdr_metadata
    );

    MCNAPI ::std::string AsString() const;
#endif

    MCNAPI ::webrtc::ColorSpace::ChromaSiting chroma_siting_horizontal() const;

    MCNAPI ::webrtc::ColorSpace::ChromaSiting chroma_siting_vertical() const;

    MCNAPI ::webrtc::HdrMetadata const* hdr_metadata() const;

    MCNAPI ::webrtc::ColorSpace::MatrixID matrix() const;

    MCNAPI ::webrtc::ColorSpace& operator=(::webrtc::ColorSpace const& other);

    MCNAPI ::webrtc::ColorSpace::PrimaryID primaries() const;

    MCNAPI ::webrtc::ColorSpace::RangeID range() const;

#if defined(LL_PLAT_A)
    MCNAPI bool set_chroma_siting_horizontal_from_uint8(uchar enum_value);

    MCNAPI bool set_chroma_siting_vertical_from_uint8(uchar enum_value);

    MCNAPI void set_hdr_metadata(::webrtc::HdrMetadata const* hdr_metadata);

    MCNAPI bool set_matrix_from_uint8(uchar enum_value);

    MCNAPI bool set_primaries_from_uint8(uchar enum_value);

    MCNAPI bool set_range_from_uint8(uchar enum_value);

    MCNAPI bool set_transfer_from_uint8(uchar enum_value);
#endif

    MCNAPI ::webrtc::ColorSpace::TransferID transfer() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ColorSpace() = default;

    ColorSpace(
        ::webrtc::ColorSpace::PrimaryID  primaries,
        ::webrtc::ColorSpace::TransferID transfer,
        ::webrtc::ColorSpace::MatrixID   matrix,
        ::webrtc::ColorSpace::RangeID    range
    );

    ColorSpace(
        ::webrtc::ColorSpace::PrimaryID    primaries,
        ::webrtc::ColorSpace::TransferID   transfer,
        ::webrtc::ColorSpace::MatrixID     matrix,
        ::webrtc::ColorSpace::RangeID      range,
        ::webrtc::ColorSpace::ChromaSiting chroma_siting_horz,
        ::webrtc::ColorSpace::ChromaSiting chroma_siting_vert,
        ::webrtc::HdrMetadata const*       hdr_metadata
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::webrtc::ColorSpace const& other);

    MCNAPI void* $constructor(::webrtc::ColorSpace&& other);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::webrtc::ColorSpace::PrimaryID  primaries,
        ::webrtc::ColorSpace::TransferID transfer,
        ::webrtc::ColorSpace::MatrixID   matrix,
        ::webrtc::ColorSpace::RangeID    range
    );

    MCNAPI void* $constructor(
        ::webrtc::ColorSpace::PrimaryID    primaries,
        ::webrtc::ColorSpace::TransferID   transfer,
        ::webrtc::ColorSpace::MatrixID     matrix,
        ::webrtc::ColorSpace::RangeID      range,
        ::webrtc::ColorSpace::ChromaSiting chroma_siting_horz,
        ::webrtc::ColorSpace::ChromaSiting chroma_siting_vert,
        ::webrtc::HdrMetadata const*       hdr_metadata
    );
#endif
    // NOLINTEND
};

} // namespace webrtc
