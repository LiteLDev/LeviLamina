#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/raknet/uint24_t.h"

namespace RakNet {

class CCRakNetSlidingWindow {
public:
    // member variables
    // NOLINTBEGIN
    uint               MAXIMUM_MTU_INCLUDING_UDP_HEADER;
    double             cwnd;
    double             ssThresh;
    uint64             oldestUnsentAck;
    ::RakNet::uint24_t nextDatagramSequenceNumber;
    ::RakNet::uint24_t nextCongestionControlBlock;
    bool               backoffThisBlock;
    bool               speedUpThisBlock;
    ::RakNet::uint24_t expectedNextSequenceNumber;
    bool               _isContinuousSend;
    double             lastRtt;
    double             estimatedRTT;
    double             deviationRtt;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI CCRakNetSlidingWindow();

    MCNAPI ::RakNet::uint24_t GetAndIncrementNextDatagramSequenceNumber();

    MCNAPI uint64 GetBytesPerSecondLimitByCongestionControl() const;

    MCNAPI uint GetMTU() const;

    MCNAPI ::RakNet::uint24_t GetNextDatagramSequenceNumber();

    MCNAPI uint64 GetRTOForRetransmission(uchar timesSent) const;

    MCNAPI int
    GetTransmissionBandwidth(uint64 curTime, uint64 timeSinceLastTick, uint unacknowledgedBytes, bool isContinuousSend);

    MCNAPI void Init(uint64 curTime, uint maxDatagramPayload);

    MCNAPI bool IsInSlowStart() const;

    MCNAPI void OnAck(
        uint64             curTime,
        uint64             rtt,
        bool               hasBAndAS,
        double             _B,
        double             _AS,
        double             totalUserDataBytesAcked,
        bool               isContinuousSend,
        ::RakNet::uint24_t sequenceNumber
    );

    MCNAPI bool OnGotPacket(
        ::RakNet::uint24_t datagramSequenceNumber,
        bool               isContinuousSend,
        uint64             curTime,
        uint               sizeInBytes,
        uint*              skippedMessageCount
    );

    MCNAPI void OnNAK(uint64 curTime, ::RakNet::uint24_t nakSequenceNumber);

    MCNAPI void OnResend(uint64 curTime, uint64 nextActionTime);

    MCNAPI void OnSendAck(uint64 curTime, uint numBytes);

    MCNAPI void OnSendAckGetBAndAS(uint64 curTime, bool* hasBAndAS, double* _B, double* _AS);

    MCNAPI bool ShouldSendACKs(uint64 curTime, uint64 estimatedTimeToNextTick);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CCRakNetSlidingWindow() = default;
#endif

    ~CCRakNetSlidingWindow() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool LessThan(::RakNet::uint24_t a, ::RakNet::uint24_t b);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};

} // namespace RakNet
