#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/AdapterType.h"
#include "mc/external/webrtc/IceCandidateType.h"
#include "mc/external/webrtc/SocketAddress.h"

namespace webrtc {

class Candidate {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string              id_;
    int                        component_;
    ::std::string              protocol_;
    ::std::string              relay_protocol_;
    ::webrtc::SocketAddress    address_;
    uint                       priority_;
    ::std::string              username_;
    ::std::string              password_;
    ::webrtc::IceCandidateType type_;
    ::std::string              network_name_;
    ::webrtc::AdapterType      network_type_;
    ::webrtc::AdapterType      underlying_type_for_vpn_;
    uint                       generation_;
    ::std::string              foundation_;
    ::webrtc::SocketAddress    related_address_;
    ::std::string              tcptype_;
    ::std::string              transport_name_;
    ushort                     network_id_;
    ushort                     network_cost_;
    ::std::string              url_;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Candidate();

    MCNAPI Candidate(::webrtc::Candidate const&);

    MCNAPI Candidate(
        int                            component,
        ::std::string_view             protocol,
        ::webrtc::SocketAddress const& address,
        uint                           priority,
        ::std::string_view             username,
        ::std::string_view             password,
        ::webrtc::IceCandidateType     type,
        uint                           generation,
        ::std::string_view             foundation,
        ushort                         network_id,
        ushort                         network_cost
    );

    MCNAPI ~Candidate();

    MCNAPI void ComputeFoundation(::webrtc::SocketAddress const& base_address, uint64 tie_breaker);

    MCNAPI void ComputePrflxFoundation();

    MCNAPI uint GetPriority(
        uint type_preference,
        int  network_adapter_preference,
        int  relay_preference,
        bool adjust_local_preference
    ) const;

    MCNAPI bool IsEquivalent(::webrtc::Candidate const& c) const;

    MCNAPI bool MatchesForRemoval(::webrtc::Candidate const& c) const;

    MCNAPI ::webrtc::Candidate
    ToSanitizedCopy(bool use_hostname_address, bool filter_related_address, bool filter_ufrag) const;

    MCNAPI ::std::string ToStringInternal(bool sensitive) const;

    MCNAPI void generate_id();

    MCNAPI bool is_local() const;

    MCNAPI bool is_prflx() const;

    MCNAPI bool is_relay() const;

    MCNAPI bool is_stun() const;

    MCNAPI bool operator!=(::webrtc::Candidate const& o) const;

    MCNAPI ::webrtc::Candidate& operator=(::webrtc::Candidate const&);

    MCNAPI bool operator==(::webrtc::Candidate const& o) const;

    MCNAPI ::std::string_view type_name() const;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void Assign(::std::string& s, ::std::string_view view);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::webrtc::Candidate const&);

    MCNAPI void* $constructor(
        int                            component,
        ::std::string_view             protocol,
        ::webrtc::SocketAddress const& address,
        uint                           priority,
        ::std::string_view             username,
        ::std::string_view             password,
        ::webrtc::IceCandidateType     type,
        uint                           generation,
        ::std::string_view             foundation,
        ushort                         network_id,
        ushort                         network_cost
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
