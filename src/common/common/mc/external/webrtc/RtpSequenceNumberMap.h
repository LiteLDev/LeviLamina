#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class RtpSequenceNumberMap {
public:
    // RtpSequenceNumberMap inner types declare
    // clang-format off
    struct Info;
    struct Association;
    // clang-format on

    // RtpSequenceNumberMap inner types define
    struct Info {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnk132673;
        ::ll::UntypedStorage<1, 1> mUnk35db5e;
        ::ll::UntypedStorage<1, 1> mUnk644b32;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Info(uint, bool, bool);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Info& operator=(Info const&);
        Info();
        // NOLINTEND
    };

    struct Association {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<2, 2> mUnk8288b4;
        ::ll::UntypedStorage<4, 8> mUnka2e8cc;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit Association(ushort);

        Association(ushort, ::webrtc::RtpSequenceNumberMap::Info);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Association& operator=(Association const&);
        Association();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnkd49feb;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 48)> mUnkec951c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit RtpSequenceNumberMap(uint64 max_entries);

    MCNAPI ~RtpSequenceNumberMap();

#if defined(LL_PLAT_A)
    MCNAPI uint64 AssociationCountForTesting() const;
#endif

    MCNAPI ::std::optional<::webrtc::RtpSequenceNumberMap::Info> Get(ushort sequence_number) const;

#if defined(LL_PLAT_A)
    MCNAPI void InsertFrame(ushort first_sequence_number, uint64 packet_count, uint timestamp);
#endif

    MCNAPI void InsertPacket(ushort sequence_number, ::webrtc::RtpSequenceNumberMap::Info info);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RtpSequenceNumberMap(::webrtc::RtpSequenceNumberMap const&) = default;

    ::webrtc::RtpSequenceNumberMap& operator=(::webrtc::RtpSequenceNumberMap const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RtpSequenceNumberMap();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(uint64 max_entries);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
