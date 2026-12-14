#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc::rtcp {

class TargetBitrate {
public:
    // TargetBitrate inner types declare
    // clang-format off
    struct BitrateItem;
    // clang-format on

    // TargetBitrate inner types define
    struct BitrateItem {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1> mUnk3ab9c0;
        ::ll::UntypedStorage<1, 1> mUnk9daca5;
        ::ll::UntypedStorage<4, 4> mUnk6a2c68;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI BitrateItem();

        MCNAPI BitrateItem(uchar spatial_layer, uchar temporal_layer, uint target_bitrate_kbps);
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        BitrateItem() = default;

        BitrateItem(uchar spatial_layer, uchar temporal_layer, uint target_bitrate_kbps);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        BitrateItem& operator=(BitrateItem const&);
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor();

        MCNAPI void* $constructor(uchar spatial_layer, uchar temporal_layer, uint target_bitrate_kbps);
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk4f5998;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TargetBitrate();

    MCNAPI TargetBitrate(::webrtc::rtcp::TargetBitrate const&);

    MCNAPI ~TargetBitrate();

    MCNAPI void AddTargetBitrate(uchar spatial_layer, uchar temporal_layer, uint target_bitrate_kbps);

    MCNAPI uint64 BlockLength() const;

    MCNAPI void Create(uchar* buffer) const;

    MCNAPI ::std::vector<::webrtc::rtcp::TargetBitrate::BitrateItem> const& GetTargetBitrates() const;

    MCNAPI void Parse(uchar const* block, ushort block_length);

    MCNAPI ::webrtc::rtcp::TargetBitrate& operator=(::webrtc::rtcp::TargetBitrate const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::webrtc::rtcp::TargetBitrate const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc::rtcp
