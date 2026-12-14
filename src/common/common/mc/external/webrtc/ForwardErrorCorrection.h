#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/FecMaskType.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class FecHeaderReader; }
namespace webrtc { class FecHeaderWriter; }
// clang-format on

namespace webrtc {

class ForwardErrorCorrection {
public:
    // ForwardErrorCorrection inner types declare
    // clang-format off
    struct DecodeFecResult;
    class Packet;
    struct ProtectedStream;
    class SortablePacket;
    class ProtectedPacket;
    class ReceivedFecPacket;
    class ReceivedPacket;
    class RecoveredPacket;
    // clang-format on

    // ForwardErrorCorrection inner types define
    using PacketList = ::std::list<::std::unique_ptr<::webrtc::ForwardErrorCorrection::Packet>>;

    using ProtectedPacketList = ::std::list<::std::unique_ptr<::webrtc::ForwardErrorCorrection::ProtectedPacket>>;

    using ReceivedFecPacketList = ::std::list<::std::unique_ptr<::webrtc::ForwardErrorCorrection::ReceivedFecPacket>>;

    using RecoveredPacketList = ::std::list<::std::unique_ptr<::webrtc::ForwardErrorCorrection::RecoveredPacket>>;

    struct DecodeFecResult {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnke71362;
        // NOLINTEND
    };

    class Packet {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 24> mUnkd58219;
        ::ll::UntypedStorage<4, 4>  mUnk83366e;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ~Packet();

        virtual int AddRef();

        virtual int Release();
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI Packet();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Packet& operator=(Packet const&);
        Packet(Packet const&);
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
        MCNAPI void* $constructor();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND

    public:
        // virtual function thunks
        // NOLINTBEGIN
        MCNAPI int $AddRef();

        MCNAPI int $Release();
        // NOLINTEND

    public:
        // vftables
        // NOLINTBEGIN
        MCNAPI static void** $vftable();
        // NOLINTEND
    };

    struct ProtectedStream {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnkc143d1;
        ::ll::UntypedStorage<2, 2> mUnk43784d;
        ::ll::UntypedStorage<8, 8> mUnk980d83;
        ::ll::UntypedStorage<8, 8> mUnk5f94e6;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        ProtectedStream& operator=(ProtectedStream const&);
        ProtectedStream();
#endif
        // NOLINTEND
    };

    class SortablePacket {
    public:
        // SortablePacket inner types declare
        // clang-format off
        struct LessThan;
        // clang-format on

        // SortablePacket inner types define
        struct LessThan {};

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnk117ae5;
        ::ll::UntypedStorage<2, 2> mUnk4d3acc;
        // NOLINTEND
    };

    class ProtectedPacket : public ::webrtc::ForwardErrorCorrection::SortablePacket {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnkeebcab;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ProtectedPacket();

        MCNAPI ~ProtectedPacket();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        ProtectedPacket() = default;

        ~ProtectedPacket() = default;
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        ProtectedPacket& operator=(ProtectedPacket const&);
#endif

#if defined(LL_PLAT_A)
        ProtectedPacket& operator=(ProtectedPacket const&);
        ProtectedPacket(ProtectedPacket const&);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor();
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

    class ReceivedFecPacket : public ::webrtc::ForwardErrorCorrection::SortablePacket {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnk4b3706;
        ::ll::UntypedStorage<4, 4>                     mUnkaf2383;
        ::ll::UntypedStorage<8, 8>                     mUnk74075a;
        ::ll::UntypedStorage<8, 104>                   mUnk2adbc9;
        ::ll::UntypedStorage<8, 8>                     mUnkfcd4d3;
        ::ll::UntypedStorage<8, 8>                     mUnk715c29;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ReceivedFecPacket();

        MCNAPI ~ReceivedFecPacket();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        ReceivedFecPacket() = default;

        ~ReceivedFecPacket() = default;
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        ReceivedFecPacket& operator=(ReceivedFecPacket const&);
#endif

#if defined(LL_PLAT_A)
        ReceivedFecPacket& operator=(ReceivedFecPacket const&);
        ReceivedFecPacket(ReceivedFecPacket const&);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor();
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

    class ReceivedPacket : public ::webrtc::ForwardErrorCorrection::SortablePacket {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>  mUnkb81145;
        ::ll::UntypedStorage<1, 1>  mUnk7b9065;
        ::ll::UntypedStorage<1, 23> mUnk225790;
        ::ll::UntypedStorage<8, 8>  mUnkdadd2f;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ReceivedPacket();

        MCNAPI ~ReceivedPacket();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        ReceivedPacket() = default;

        ~ReceivedPacket() = default;
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        ReceivedPacket& operator=(ReceivedPacket const&);
#endif

#if defined(LL_PLAT_A)
        ReceivedPacket& operator=(ReceivedPacket const&);
        ReceivedPacket(ReceivedPacket const&);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor();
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

    class RecoveredPacket : public ::webrtc::ForwardErrorCorrection::SortablePacket {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1> mUnkca17c0;
        ::ll::UntypedStorage<1, 1> mUnk34911e;
        ::ll::UntypedStorage<8, 8> mUnkc453c1;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI RecoveredPacket();

        MCNAPI ~RecoveredPacket();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        RecoveredPacket() = default;

        ~RecoveredPacket() = default;
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        RecoveredPacket& operator=(RecoveredPacket const&);
#endif

#if defined(LL_PLAT_A)
        RecoveredPacket& operator=(RecoveredPacket const&);
        RecoveredPacket(RecoveredPacket const&);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor();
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
    ::ll::UntypedStorage<4, 4>                     mUnkb1f850;
    ::ll::UntypedStorage<4, 4>                     mUnk7bb302;
    ::ll::UntypedStorage<8, 8>                     mUnkf2d704;
    ::ll::UntypedStorage<8, 8>                     mUnke4b631;
    ::ll::UntypedStorage<8, 24>                    mUnk62bbbe;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnk6dea0b;
    ::ll::UntypedStorage<1, 288>                   mUnkf651a8;
    ::ll::UntypedStorage<1, 288>                   mUnk2d497e;
    ::ll::UntypedStorage<8, 8>                     mUnke95171;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ForwardErrorCorrection(
        ::std::unique_ptr<::webrtc::FecHeaderReader> fec_header_reader,
        ::std::unique_ptr<::webrtc::FecHeaderWriter> fec_header_writer,
        uint                                         ssrc,
        uint                                         protected_media_ssrc
    );

    MCNAPI ~ForwardErrorCorrection();

#if defined(LL_PLAT_A)
    MCNAPI uint64 AttemptRecovery(
        ::std::list<::std::unique_ptr<::webrtc::ForwardErrorCorrection::RecoveredPacket>>* recovered_packets
    );

    MCNAPI ::webrtc::ForwardErrorCorrection::DecodeFecResult DecodeFec(
        ::webrtc::ForwardErrorCorrection::ReceivedPacket const&                            received_packet,
        ::std::list<::std::unique_ptr<::webrtc::ForwardErrorCorrection::RecoveredPacket>>* recovered_packets
    );

    MCNAPI void DiscardOldRecoveredPackets(
        ::std::list<::std::unique_ptr<::webrtc::ForwardErrorCorrection::RecoveredPacket>>* recovered_packets
    );
#endif

    MCNAPI int EncodeFec(
        ::std::list<::std::unique_ptr<::webrtc::ForwardErrorCorrection::Packet>> const& media_packets,
        uchar                                                                           protection_factor,
        int                                                                             num_important_packets,
        bool                                                                            use_unequal_protection,
        ::webrtc::FecMaskType                                                           fec_mask_type,
        ::std::list<::webrtc::ForwardErrorCorrection::Packet*>*                         fec_packets
    );

#if defined(LL_PLAT_A)
    MCNAPI void FinalizeFecHeaders(uint64 num_fec_packets, uint media_ssrc, ushort seq_num_base);
#endif

    MCNAPI void GenerateFecPayloads(
        ::std::list<::std::unique_ptr<::webrtc::ForwardErrorCorrection::Packet>> const& media_packets,
        uint64                                                                          num_fec_packets
    );

#if defined(LL_PLAT_A)
    MCNAPI void InsertFecPacket(
        ::std::list<::std::unique_ptr<::webrtc::ForwardErrorCorrection::RecoveredPacket>> const& recovered_packets,
        ::webrtc::ForwardErrorCorrection::ReceivedPacket const&                                  received_packet
    );

    MCNAPI void InsertMediaPacket(
        ::std::list<::std::unique_ptr<::webrtc::ForwardErrorCorrection::RecoveredPacket>>* recovered_packets,
        ::webrtc::ForwardErrorCorrection::ReceivedPacket const&                            received_packet
    );

    MCNAPI void InsertPacket(
        ::webrtc::ForwardErrorCorrection::ReceivedPacket const&                            received_packet,
        ::std::list<::std::unique_ptr<::webrtc::ForwardErrorCorrection::RecoveredPacket>>* recovered_packets
    );
#endif

    MCNAPI int InsertZerosInPacketMasks(
        ::std::list<::std::unique_ptr<::webrtc::ForwardErrorCorrection::Packet>> const& media_packets,
        uint64                                                                          num_fec_packets
    );

#if defined(LL_PLAT_A)
    MCNAPI bool IsOldFecPacket(
        ::webrtc::ForwardErrorCorrection::ReceivedFecPacket const&                               fec_packet,
        ::std::list<::std::unique_ptr<::webrtc::ForwardErrorCorrection::RecoveredPacket>> const* recovered_packets
    );
#endif

    MCNAPI uint64 MaxPacketOverhead() const;

#if defined(LL_PLAT_A)
    MCNAPI void
    ResetState(::std::list<::std::unique_ptr<::webrtc::ForwardErrorCorrection::RecoveredPacket>>* recovered_packets);

    MCNAPI void UpdateCoveringFecPackets(::webrtc::ForwardErrorCorrection::RecoveredPacket const& packet);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ForwardErrorCorrection& operator=(ForwardErrorCorrection const&);
    ForwardErrorCorrection();
    ForwardErrorCorrection(ForwardErrorCorrection const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void AssignRecoveredPackets(
        ::std::list<::std::unique_ptr<::webrtc::ForwardErrorCorrection::RecoveredPacket>> const& recovered_packets,
        ::webrtc::ForwardErrorCorrection::ReceivedFecPacket*                                     fec_packet
    );
#endif

    MCNAPI static ::std::unique_ptr<::webrtc::ForwardErrorCorrection>
    CreateFlexfec(uint ssrc, uint protected_media_ssrc);

    MCNAPI static ::std::unique_ptr<::webrtc::ForwardErrorCorrection> CreateUlpfec(uint ssrc);

#if defined(LL_PLAT_A)
    MCNAPI static bool FinishPacketRecovery(
        ::webrtc::ForwardErrorCorrection::ReceivedFecPacket const&,
        ::webrtc::ForwardErrorCorrection::RecoveredPacket* recovered_packet
    );

    MCNAPI static int NumCoveredPacketsMissing(::webrtc::ForwardErrorCorrection::ReceivedFecPacket const& fec_packet);
#endif

    MCNAPI static int NumFecPackets(int num_media_packets, int protection_factor);

#if defined(LL_PLAT_A)
    MCNAPI static ushort ParseSequenceNumber(uchar const* packet);

    MCNAPI static uint ParseSsrc(uchar const* packet);

    MCNAPI static bool RecoverPacket(
        ::webrtc::ForwardErrorCorrection::ReceivedFecPacket const& fec_packet,
        ::webrtc::ForwardErrorCorrection::RecoveredPacket*         recovered_packet
    );

    MCNAPI static bool StartPacketRecovery(
        ::webrtc::ForwardErrorCorrection::ReceivedFecPacket const& fec_packet,
        ::webrtc::ForwardErrorCorrection::RecoveredPacket*         recovered_packet
    );
#endif

    MCNAPI static void
    XorHeaders(::webrtc::ForwardErrorCorrection::Packet const& src, ::webrtc::ForwardErrorCorrection::Packet* dst);

    MCNAPI static void XorPayloads(
        ::webrtc::ForwardErrorCorrection::Packet const& src,
        uint64                                          payload_length,
        uint64                                          dst_offset,
        ::webrtc::ForwardErrorCorrection::Packet*       dst
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::unique_ptr<::webrtc::FecHeaderReader> fec_header_reader,
        ::std::unique_ptr<::webrtc::FecHeaderWriter> fec_header_writer,
        uint                                         ssrc,
        uint                                         protected_media_ssrc
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
