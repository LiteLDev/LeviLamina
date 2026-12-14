#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/dcsctp/SendQueue.h"
#include "mc/external/webrtc/StrongAlias.h"

// auto generated forward declare list
// clang-format off
namespace dcsctp { class InverseWeightTag; }
namespace dcsctp { class StreamIDTag; }
namespace dcsctp { class StreamPriorityTag; }
namespace dcsctp { class VirtualTimeTag; }
namespace webrtc { class Timestamp; }
// clang-format on

namespace dcsctp {

class StreamScheduler {
public:
    // StreamScheduler inner types declare
    // clang-format off
    struct ActiveStreamComparator;
    class InverseWeight;
    class StreamProducer;
    class VirtualTime;
    class Stream;
    // clang-format on

    // StreamScheduler inner types define
    struct ActiveStreamComparator {};

    class InverseWeight : public ::webrtc::StrongAlias<::dcsctp::InverseWeightTag, double> {
    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit InverseWeight(::webrtc::StrongAlias<::dcsctp::StreamPriorityTag, ushort>);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        InverseWeight();
        // NOLINTEND
    };

    class StreamProducer {
    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ~StreamProducer() = default;

        virtual ::std::optional<::dcsctp::SendQueue::DataToSend> Produce(::webrtc::Timestamp now, uint64 max_size) = 0;

        virtual uint64 bytes_to_send_in_next_message() const = 0;
        // NOLINTEND
    };

    class VirtualTime : public ::webrtc::StrongAlias<::dcsctp::VirtualTimeTag, double> {
    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit VirtualTime(double const&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        VirtualTime();
        // NOLINTEND
    };

    class Stream {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk80d446;
        ::ll::UntypedStorage<8, 8> mUnk668f90;
        ::ll::UntypedStorage<2, 2> mUnkfefa6d;
        ::ll::UntypedStorage<2, 2> mUnkd74837;
        ::ll::UntypedStorage<8, 8> mUnk79bac5;
        ::ll::UntypedStorage<8, 8> mUnk87ea07;
        ::ll::UntypedStorage<8, 8> mUnkc40986;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ::dcsctp::StreamScheduler::VirtualTime CalculateFinishTime(uint64 bytes_to_send_next) const;

        MCNAPI void ForceMarkInactive();
#endif

        MCNAPI void MakeActive(uint64 bytes_to_send_next);

        MCNAPI void MakeInactive();

        MCNAPI void MaybeMakeActive();

#if defined(LL_PLAT_A)
        MCNAPI ::std::optional<::dcsctp::SendQueue::DataToSend> Produce(::webrtc::Timestamp now, uint64 max_size);
#endif

        MCNAPI void SetPriority(::webrtc::StrongAlias<::dcsctp::StreamPriorityTag, ushort> priority);
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Stream(
            ::dcsctp::StreamScheduler*,
            ::dcsctp::StreamScheduler::StreamProducer*,
            ::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>,
            ::webrtc::StrongAlias<::dcsctp::StreamPriorityTag, ushort>
        );
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Stream& operator=(Stream const&);
        Stream();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                    mUnk4c0118;
    ::ll::UntypedStorage<8, 8>                     mUnke02039;
    ::ll::UntypedStorage<8, 8>                     mUnkd694eb;
    ::ll::UntypedStorage<8, 8>                     mUnk69b5ee;
    ::ll::UntypedStorage<1, 1>                     mUnk6fbf0c;
    ::ll::UntypedStorage<1, 1>                     mUnk25051d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk5bf4d3;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~StreamScheduler();
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::set<::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>> ActiveStreamsForTesting() const;

    MCNAPI bool IsConsistent() const;
#endif

    MCNAPI ::std::optional<::dcsctp::SendQueue::DataToSend> Produce(::webrtc::Timestamp now, uint64 max_size);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StreamScheduler(::std::string_view, uint64);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    StreamScheduler& operator=(StreamScheduler const&);
    StreamScheduler();
    StreamScheduler(StreamScheduler const&);
#endif

#if defined(LL_PLAT_A)
    StreamScheduler& operator=(StreamScheduler const&);
    StreamScheduler();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace dcsctp
