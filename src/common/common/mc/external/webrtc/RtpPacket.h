#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RTPExtensionType.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class CopyOnWriteBuffer; }
namespace webrtc { class RtpHeaderExtensionMap; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace webrtc {

class RtpPacket {
public:
    // RtpPacket inner types declare
    // clang-format off
    struct ExtensionInfo;
    // clang-format on

    // RtpPacket inner types define
    using ExtensionManager = ::webrtc::RtpHeaderExtensionMap;

    using ExtensionType = ::webrtc::RTPExtensionType;

    struct ExtensionInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1> mUnk9e36d5;
        ::ll::UntypedStorage<1, 1> mUnk564988;
        ::ll::UntypedStorage<2, 2> mUnk325127;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit ExtensionInfo(uchar);

        ExtensionInfo(uchar, uchar, ushort);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ExtensionInfo& operator=(ExtensionInfo const&);
        ExtensionInfo();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>  mUnkb81bfa;
    ::ll::UntypedStorage<1, 1>  mUnk5df864;
    ::ll::UntypedStorage<1, 1>  mUnkb248af;
    ::ll::UntypedStorage<2, 2>  mUnk367db0;
    ::ll::UntypedStorage<4, 4>  mUnk45f7cf;
    ::ll::UntypedStorage<4, 4>  mUnkf2d1a6;
    ::ll::UntypedStorage<8, 8>  mUnkea8ad5;
    ::ll::UntypedStorage<8, 8>  mUnkb68566;
    ::ll::UntypedStorage<1, 23> mUnk9d55ac;
    ::ll::UntypedStorage<8, 24> mUnk5d71f8;
    ::ll::UntypedStorage<8, 8>  mUnk5ddf48;
    ::ll::UntypedStorage<8, 24> mUnk891fd4;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RtpPacket();
#endif

    MCNAPI explicit RtpPacket(::webrtc::RtpHeaderExtensionMap const* extensions);

    MCNAPI RtpPacket(::webrtc::RtpHeaderExtensionMap const* extensions, uint64 capacity);

    MCNAPI RtpPacket(::webrtc::RtpPacket const&);

#if defined(LL_PLAT_A)
    MCNAPI RtpPacket(::webrtc::RtpPacket&&);
#endif

    MCNAPI ~RtpPacket();

    MCNAPI ::webrtc::ArrayView<uchar> AllocateExtension(::webrtc::RTPExtensionType type, uint64 length);

    MCNAPI uchar* AllocatePayload(uint64 size_bytes);

    MCNAPI ::webrtc::ArrayView<uchar> AllocateRawExtension(int id, uint64 length);

    MCNAPI void Clear();

#if defined(LL_PLAT_A)
    MCNAPI void CopyHeaderFrom(::webrtc::RtpPacket const& packet);
#endif

    MCNAPI ::std::vector<uint> Csrcs() const;

    MCNAPI ::webrtc::ArrayView<uchar const> FindExtension(::webrtc::RTPExtensionType type) const;

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::RtpPacket::ExtensionInfo const* FindExtensionInfo(int id) const;
#endif

    MCNAPI ::webrtc::RtpPacket::ExtensionInfo& FindOrCreateExtensionInfo(int id);

    MCNAPI bool HasExtension(::webrtc::RTPExtensionType type) const;

#if defined(LL_PLAT_A)
    MCNAPI void IdentifyExtensions(::webrtc::RtpHeaderExtensionMap extensions);

    MCNAPI bool Parse(::webrtc::ArrayView<uchar const> packet);
#endif

    MCNAPI bool Parse(::webrtc::CopyOnWriteBuffer buffer);

#if defined(LL_PLAT_A)
    MCNAPI bool Parse(uchar const* buffer, uint64 buffer_size);
#endif

    MCNAPI bool ParseBuffer(uchar const* buffer, uint64 size);

    MCNAPI void PromoteToTwoByteHeaderExtension();

#if defined(LL_PLAT_A)
    MCNAPI bool RemoveExtension(::webrtc::RTPExtensionType type);
#endif

    MCNAPI void SetCsrcs(::webrtc::ArrayView<uint const> csrcs);

    MCNAPI ushort SetExtensionLengthMaybeAddZeroPadding(uint64 extensions_offset);

    MCNAPI void SetMarker(bool marker_bit);

    MCNAPI bool SetPadding(uint64 padding_bytes);

    MCNAPI void SetPayload(::webrtc::ArrayView<uchar const> payload);

    MCNAPI uchar* SetPayloadSize(uint64 size_bytes);

    MCNAPI void SetPayloadType(uchar payload_type);

    MCNAPI void SetSequenceNumber(ushort seq_no);

    MCNAPI void SetSsrc(uint ssrc);

    MCNAPI void SetTimestamp(uint timestamp);

#if defined(LL_PLAT_A)
    MCNAPI ::std::string ToString() const;
#endif

    MCNAPI uchar* WriteAt(uint64 offset);

#if !defined(LL_PLAT_A)
    MCNAPI void WriteAt(uint64, uchar);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void ZeroMutableExtensions();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI uchar const* data() const;
#endif

    MCNAPI ::webrtc::RtpPacket& operator=(::webrtc::RtpPacket const&);

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::RtpPacket& operator=(::webrtc::RtpPacket&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RtpPacket() = default;

    RtpPacket(::webrtc::RtpPacket&&) = default;

    ::webrtc::RtpPacket& operator=(::webrtc::RtpPacket&&) = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::webrtc::RtpHeaderExtensionMap const* extensions);

    MCNAPI void* $constructor(::webrtc::RtpHeaderExtensionMap const* extensions, uint64 capacity);

    MCNAPI void* $constructor(::webrtc::RtpPacket const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::RtpPacket&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
