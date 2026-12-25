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
        kUnspecified = 0,
        kCollocated  = 1,
        kHalf        = 2,
    };

    enum class MatrixID : uchar {
        kRGB          = 0,
        kBT709        = 1,
        kUnspecified  = 2,
        kFCC          = 4,
        kBT470BG      = 5,
        kSMPTE170M    = 6,
        kSMPTE240M    = 7,
        kYCOCG        = 8,
        kBT2020_NCL   = 9,
        kBT2020_CL    = 10,
        kSMPTE2085    = 11,
        kCDNCLS       = 12,
        kCDCLS        = 13,
        kBT2100_ICTCP = 14,
    };

    enum class PrimaryID : uchar {
        kBT709       = 1,
        kUnspecified = 2,
        kBT470M      = 4,
        kBT470BG     = 5,
        kSMPTE170M   = 6,
        kSMPTE240M   = 7,
        kFILM        = 8,
        kBT2020      = 9,
        kSMPTEST428  = 10,
        kSMPTEST431  = 11,
        kSMPTEST432  = 12,
        kJEDECP22    = 22,
    };

    enum class RangeID : int {
        kInvalid = 0,
        kLimited = 1,
        kFull    = 2,
        kDerived = 3,
    };

    enum class TransferID : uchar {
        kBT709        = 1,
        kUnspecified  = 2,
        kGAMMA22      = 4,
        kGAMMA28      = 5,
        kSMPTE170M    = 6,
        kSMPTE240M    = 7,
        kLINEAR       = 8,
        kLOG          = 9,
        kLOG_SQRT     = 10,
        kIEC61966_2_4 = 11,
        kBT1361_ECG   = 12,
        kIEC61966_2_1 = 13,
        kBT2020_10    = 14,
        kBT2020_12    = 15,
        kSMPTEST2084  = 16,
        kSMPTEST428   = 17,
        kARIB_STD_B67 = 18,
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
