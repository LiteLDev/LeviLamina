#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class VideoFrameMetadata; }
// clang-format on

namespace webrtc {

struct RTPVideoHeader {
public:
    // RTPVideoHeader inner types declare
    // clang-format off
    struct GenericDescriptorInfo;
    // clang-format on

    // RTPVideoHeader inner types define
    struct GenericDescriptorInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>                                     mUnkb78a21;
        ::ll::UntypedStorage<4, 4>                                     mUnk8897d0;
        ::ll::UntypedStorage<4, 4>                                     mUnkb6f000;
        ::ll::UntypedStorage<8, 48>                                    mUnk82f826;
        ::ll::UntypedStorage<8, 48>                                    mUnk85acb6;
        ::ll::UntypedStorage<8, 24>                                    mUnke7cd2c;
        ::ll::UntypedStorage<LL_PLATVAL_CA(4, 8), LL_PLATVAL_CA(4, 8)> mUnk4c571c;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI GenericDescriptorInfo();

        MCNAPI GenericDescriptorInfo(::webrtc::RTPVideoHeader::GenericDescriptorInfo const& other);

        MCNAPI ~GenericDescriptorInfo();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        GenericDescriptorInfo& operator=(GenericDescriptorInfo const&);
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
        MCNAPI void* $constructor();

        MCNAPI void* $constructor(::webrtc::RTPVideoHeader::GenericDescriptorInfo const& other);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 152>  mUnkd1e995;
    ::ll::UntypedStorage<4, 4>    mUnk98f25a;
    ::ll::UntypedStorage<2, 2>    mUnke3fac9;
    ::ll::UntypedStorage<2, 2>    mUnk1dbd68;
    ::ll::UntypedStorage<4, 4>    mUnkc5421f;
    ::ll::UntypedStorage<1, 1>    mUnk429ad5;
    ::ll::UntypedStorage<1, 1>    mUnk933240;
    ::ll::UntypedStorage<1, 1>    mUnk70f247;
    ::ll::UntypedStorage<1, 1>    mUnk640215;
    ::ll::UntypedStorage<1, 1>    mUnk55ee2f;
    ::ll::UntypedStorage<4, 4>    mUnkadf1ba;
    ::ll::UntypedStorage<8, 24>   mUnk590680;
    ::ll::UntypedStorage<2, 14>   mUnkc67bb5;
    ::ll::UntypedStorage<4, 72>   mUnk9d1e10;
    ::ll::UntypedStorage<2, 4>    mUnkb98316;
    ::ll::UntypedStorage<8, 1648> mUnkbd1c2a;
    ::ll::UntypedStorage<8, 32>   mUnkdbf74f;
    ::ll::UntypedStorage<8, 56>   mUnk707639;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RTPVideoHeader();

    MCNAPI RTPVideoHeader(::webrtc::RTPVideoHeader const& other);

    MCNAPI ~RTPVideoHeader();

    MCNAPI ::webrtc::VideoFrameMetadata GetAsMetadata() const;

    MCNAPI void SetFromMetadata(::webrtc::VideoFrameMetadata const& metadata);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RTPVideoHeader& operator=(RTPVideoHeader const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::webrtc::RTPVideoHeader FromMetadata(::webrtc::VideoFrameMetadata const& metadata);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::webrtc::RTPVideoHeader const& other);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
