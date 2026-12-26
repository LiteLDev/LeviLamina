#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class Environment; }
namespace webrtc { class RtpPacketToSend; }
namespace webrtc { class TimeDelta; }
namespace webrtc { class Timestamp; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
namespace webrtc { template <typename T0> class FunctionView; }
// clang-format on

namespace webrtc {

class RtpPacketHistory {
public:
    // RtpPacketHistory inner types declare
    // clang-format off
    class StoredPacket;
    // clang-format on

    // RtpPacketHistory inner types define
    enum class PaddingMode : int {
        KDefault           = 0,
        KRecentLargePacket = 1,
    };

    enum class StorageMode : int {
        KDisabled     = 0,
        KStoreAndCull = 1,
    };

    class StoredPacket {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk9f6563;
        ::ll::UntypedStorage<1, 1> mUnk20d732;
        ::ll::UntypedStorage<8, 8> mUnkecba0c;
        ::ll::UntypedStorage<8, 8> mUnkca45d9;
        ::ll::UntypedStorage<8, 8> mUnka324a0;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI StoredPacket(
            ::std::unique_ptr<::webrtc::RtpPacketToSend> packet,
            ::webrtc::Timestamp                          send_time,
            uint64                                       insert_order
        );

        MCNAPI StoredPacket(::webrtc::RtpPacketHistory::StoredPacket&&);

        MCNAPI ~StoredPacket();

        MCNAPI void IncrementTimesRetransmitted();

        MCNAPI ::webrtc::RtpPacketHistory::StoredPacket& operator=(::webrtc::RtpPacketHistory::StoredPacket&&);
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        StoredPacket() = default;

#if !defined(LL_PLAT_A)
        StoredPacket(
            ::std::unique_ptr<::webrtc::RtpPacketToSend> packet,
            ::webrtc::Timestamp                          send_time,
            uint64                                       insert_order
        );

        StoredPacket(::webrtc::RtpPacketHistory::StoredPacket&&) = default;

        ~StoredPacket() = default;

        ::webrtc::RtpPacketHistory::StoredPacket& operator=(::webrtc::RtpPacketHistory::StoredPacket&&) = default;
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        StoredPacket& operator=(StoredPacket const&);
        StoredPacket(StoredPacket const&);
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(
            ::std::unique_ptr<::webrtc::RtpPacketToSend> packet,
            ::webrtc::Timestamp                          send_time,
            uint64                                       insert_order
        );

        MCNAPI void* $constructor(::webrtc::RtpPacketHistory::StoredPacket&&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk396d96;
    ::ll::UntypedStorage<4, 4>                     mUnk14dc1c;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), 40>  mUnkd10300;
    ::ll::UntypedStorage<8, 8>                     mUnkb2bd65;
    ::ll::UntypedStorage<4, 4>                     mUnk23b330;
    ::ll::UntypedStorage<8, 8>                     mUnkab73cc;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 48)> mUnk73af88;
    ::ll::UntypedStorage<8, 8>                     mUnkb40ceb;
    ::ll::UntypedStorage<8, 216>                   mUnkcab48a;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RtpPacketHistory(::webrtc::Environment const& env, ::webrtc::RtpPacketHistory::PaddingMode padding_mode);

    MCNAPI ~RtpPacketHistory();

    MCNAPI void Clear();

    MCNAPI void CullAcknowledgedPackets(::webrtc::ArrayView<ushort const> sequence_numbers);

    MCNAPI void CullOldPackets();

#if defined(LL_PLAT_A)
    MCNAPI ::std::unique_ptr<::webrtc::RtpPacketToSend> GetPacketAndMarkAsPending(ushort sequence_number);
#endif

    MCNAPI ::std::unique_ptr<::webrtc::RtpPacketToSend> GetPacketAndMarkAsPending(
        ushort sequence_number,
        ::webrtc::FunctionView<::std::unique_ptr<::webrtc::RtpPacketToSend>(::webrtc::RtpPacketToSend const&)>
            encapsulate
    );

    MCNAPI int GetPacketIndex(ushort sequence_number) const;

#if defined(LL_PLAT_A)
    MCNAPI bool GetPacketState(ushort sequence_number) const;

    MCNAPI ::std::unique_ptr<::webrtc::RtpPacketToSend> GetPayloadPaddingPacket();
#endif

    MCNAPI ::std::unique_ptr<::webrtc::RtpPacketToSend> GetPayloadPaddingPacket(
        ::webrtc::FunctionView<::std::unique_ptr<::webrtc::RtpPacketToSend>(::webrtc::RtpPacketToSend const&)>
            encapsulate
    );

    MCNAPI ::webrtc::RtpPacketHistory::StorageMode GetStorageMode() const;

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::RtpPacketHistory::StoredPacket* GetStoredPacket(ushort sequence_number);
#endif

    MCNAPI void MarkPacketAsSent(ushort sequence_number);

    MCNAPI void PutRtpPacket(::std::unique_ptr<::webrtc::RtpPacketToSend> packet, ::webrtc::Timestamp send_time);

    MCNAPI ::std::unique_ptr<::webrtc::RtpPacketToSend> RemovePacket(int packet_index);

#if defined(LL_PLAT_A)
    MCNAPI void Reset();
#endif

    MCNAPI void SetRtt(::webrtc::TimeDelta rtt);

    MCNAPI void SetStorePacketsStatus(::webrtc::RtpPacketHistory::StorageMode mode, uint64 number_to_store);

    MCNAPI bool VerifyRtt(::webrtc::RtpPacketHistory::StoredPacket const& packet) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RtpPacketHistory() = default;

    RtpPacketHistory(::webrtc::RtpPacketHistory const&) = default;

    ::webrtc::RtpPacketHistory& operator=(::webrtc::RtpPacketHistory const&) = default;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::webrtc::TimeDelta const& kMinPacketDuration();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::webrtc::Environment const& env, ::webrtc::RtpPacketHistory::PaddingMode padding_mode);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
