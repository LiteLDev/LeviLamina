#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/nether_net/ContextProxy.h"

// auto generated forward declare list
// clang-format off
namespace NetherNet { struct NetworkID; }
namespace webrtc { class SocketAddress; }
// clang-format on

namespace NetherNet {

class PeerRecordTable : public ::NetherNet::ContextProxy {
public:
    // PeerRecordTable inner types declare
    // clang-format off
    struct PeerRecord;
    // clang-format on

    // PeerRecordTable inner types define
    struct PeerRecord {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>                     mUnk78708d;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 72)> mUnk61564d;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~PeerRecord();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        PeerRecord& operator=(PeerRecord const&);
        PeerRecord();
        PeerRecord(PeerRecord const&);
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

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(96, 64)> mUnkac3de6;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PeerRecordTable() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool AddOrUpdate(
        ::NetherNet::NetworkID                  networkID,
        ::webrtc::SocketAddress const&          address,
        ::std::chrono::steady_clock::time_point timeOfDiscovery
    );

#if defined(LL_PLAT_A)
    MCNAPI bool Contains(::NetherNet::NetworkID networkID);
#endif

    MCNAPI bool Find(::NetherNet::NetworkID networkID, ::webrtc::SocketAddress* pOut);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit PeerRecordTable(::NetherNet::ContextProxy const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PeerRecordTable& operator=(PeerRecordTable const&);
    PeerRecordTable();
    PeerRecordTable(PeerRecordTable const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace NetherNet
