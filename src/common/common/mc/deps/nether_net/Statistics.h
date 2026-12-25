#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Json { class Value; }
namespace NetherNet { class PeerConnectionObserver; }
namespace NetherNet { struct SessionState; }
namespace webrtc { class RTCIceCandidatePairStats; }
namespace webrtc { class RTCLocalIceCandidateStats; }
namespace webrtc { class RTCRemoteIceCandidateStats; }
namespace webrtc { class RTCTransportStats; }
// clang-format on

namespace NetherNet {

class Statistics {
public:
    // Statistics inner types declare
    // clang-format off
    struct Snapshot;
    // clang-format on

    // Statistics inner types define
    struct Snapshot {
    public:
        // Snapshot inner types declare
        // clang-format off
        struct CandidateInfo;
        struct CandidatePairInfo;
        struct Error;
        // clang-format on

        // Snapshot inner types define
        struct CandidateInfo {
        public:
            // member variables
            // NOLINTBEGIN
            ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkf3c856;
            ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk67fc90;
            ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk132881;
            ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk2fc1a8;
            // NOLINTEND

        public:
            // member functions
            // NOLINTBEGIN
#if !defined(LL_PLAT_A)
            MCNAPI ~CandidateInfo();

            MCNAPI ::NetherNet::Statistics::Snapshot::CandidateInfo&
            operator=(::NetherNet::Statistics::Snapshot::CandidateInfo&&);
#endif

            MCNAPI ::Json::Value toJson() const;
            // NOLINTEND

        public:
            // prevent constructor by default
            // NOLINTBEGIN
#if !defined(LL_PLAT_A)
            CandidateInfo& operator=(CandidateInfo const&);
            CandidateInfo();
            CandidateInfo(CandidateInfo const&);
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

        struct CandidatePairInfo {
        public:
            // member variables
            // NOLINTBEGIN
            ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk69e98a;
            ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkcbb3a0;
            ::ll::UntypedStorage<8, 24>                    mUnkae47c6;
            ::ll::UntypedStorage<8, 8>                     mUnk9cf83a;
            ::ll::UntypedStorage<8, 8>                     mUnkf780a2;
            ::ll::UntypedStorage<8, 8>                     mUnk51d3ea;
            ::ll::UntypedStorage<8, 8>                     mUnkfe4c93;
            ::ll::UntypedStorage<8, 8>                     mUnk3df295;
            ::ll::UntypedStorage<4, 4>                     mUnk599a8c;
            ::ll::UntypedStorage<8, 8>                     mUnk29fa9b;
            ::ll::UntypedStorage<8, 8>                     mUnk1c379a;
            ::ll::UntypedStorage<4, 4>                     mUnkad10d9;
            ::ll::UntypedStorage<8, 8>                     mUnkc27c2b;
            ::ll::UntypedStorage<8, 8>                     mUnkf48383;
            ::ll::UntypedStorage<4, 4>                     mUnk8b480a;
            ::ll::UntypedStorage<8, 8>                     mUnkf708bb;
            ::ll::UntypedStorage<8, 8>                     mUnkffaa5c;
            ::ll::UntypedStorage<4, 4>                     mUnk4b0102;
            ::ll::UntypedStorage<8, 8>                     mUnk24f73f;
            ::ll::UntypedStorage<4, 4>                     mUnk7adf90;
            ::ll::UntypedStorage<4, 4>                     mUnke23593;
            // NOLINTEND

        public:
            // member functions
            // NOLINTBEGIN
#if !defined(LL_PLAT_A)
            MCNAPI ~CandidatePairInfo();

            MCNAPI ::NetherNet::Statistics::Snapshot::CandidatePairInfo&
            operator=(::NetherNet::Statistics::Snapshot::CandidatePairInfo&&);
#endif
            // NOLINTEND

        public:
            // prevent constructor by default
            // NOLINTBEGIN
#if !defined(LL_PLAT_A)
            CandidatePairInfo& operator=(CandidatePairInfo const&);
            CandidatePairInfo();
            CandidatePairInfo(CandidatePairInfo const&);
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

        struct Error {
        public:
            // member variables
            // NOLINTBEGIN
            ::ll::UntypedStorage<8, 8>                     LL_PLATVAL_CA(mUnkf14f1c, mUnk1cf681);
            ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk9c2dbb;
            ::ll::UntypedStorage<4, 4>                     mUnk9c3391;
            ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk6adda4;
            ::ll::UntypedStorage<4, 4>                     mUnk21b71c;
            ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkec45b3;
            // NOLINTEND

        public:
            // member functions
            // NOLINTBEGIN
            MCNAPI ~Error();
            // NOLINTEND

        public:
            // prevent constructor by default
            // NOLINTBEGIN
            Error& operator=(Error const&);
            Error();
            Error(Error const&);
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
        ::ll::UntypedStorage<8, 8>                     LL_PLATVAL_CA(mUnkc7aa9f, mUnk74e385);
        ::ll::UntypedStorage<8, 48>                    mUnk7fa2be;
        ::ll::UntypedStorage<8, 48>                    mUnk37e207;
        ::ll::UntypedStorage<8, 48>                    mUnk78c442;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk30035f;
        ::ll::UntypedStorage<8, 8>                     mUnk513830;
        ::ll::UntypedStorage<8, 24>                    mUnk61d484;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~Snapshot();

        MCNAPI ::Json::Value summarize() const;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Snapshot& operator=(Snapshot const&);
        Snapshot();
        Snapshot(Snapshot const&);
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
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(296, 248)> mUnk2ac4de;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(88, 48)>   mUnk82a948;
    ::ll::UntypedStorage<8, 16>                      mUnk7bc45c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit Statistics(::NetherNet::PeerConnectionObserver& peerObserver);

    MCNAPI ~Statistics();

    MCNAPI void _onIceCandidateError(
        ::std::string const& address,
        int                  port,
        ::std::string const& url,
        int                  errorCode,
        ::std::string const& errorMessage
    );

#if !defined(LL_PLAT_A)
    MCNAPI void addSnapshot(
        ::gsl::span<::std::reference_wrapper<::webrtc::RTCTransportStats const>>          transportsStats,
        ::gsl::span<::std::reference_wrapper<::webrtc::RTCLocalIceCandidateStats const>>  localCandidatesStats,
        ::gsl::span<::std::reference_wrapper<::webrtc::RTCRemoteIceCandidateStats const>> remoteCandidatesStats,
        ::gsl::span<::std::reference_wrapper<::webrtc::RTCIceCandidatePairStats const>>   candidatePairsStats
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Json::Value createSummary() const;
#endif

    MCNAPI bool getLastSnapshot(::NetherNet::SessionState& state) const;

#if defined(LL_PLAT_A)
    MCNAPI void addSnapshot(
        ::gsl::span<::std::reference_wrapper<::webrtc::RTCTransportStats const>>          transportsStats,
        ::gsl::span<::std::reference_wrapper<::webrtc::RTCLocalIceCandidateStats const>>  localCandidatesStats,
        ::gsl::span<::std::reference_wrapper<::webrtc::RTCRemoteIceCandidateStats const>> remoteCandidatesStats,
        ::gsl::span<::std::reference_wrapper<::webrtc::RTCIceCandidatePairStats const>>   candidatePairsStats
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Statistics& operator=(Statistics const&);
    Statistics();
    Statistics(Statistics const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::NetherNet::PeerConnectionObserver& peerObserver);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace NetherNet
