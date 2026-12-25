#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/nether_net/p2p/NetworkID.h"
#include "mc/deps/nether_net/realms/NetworkID.h"

// auto generated forward declare list
// clang-format off
namespace Json { class Value; }
// clang-format on

namespace NetherNet {

struct NetworkID
: public ::std::variant<::std::monostate, ::NetherNet::P2P::NetworkID, ::NetherNet::Realms::NetworkID> {
public:
    std::strong_ordering operator<=>(NetworkID const& other) const = default;

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI NetworkID();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) explicit NetworkID(::Json::Value const& value);

    LL_PLATVAL_CA(MCAPI, MCNAPI) explicit NetworkID(::std::string const& str);

#if defined(LL_PLAT_A)
    MCNAPI explicit NetworkID(::NetherNet::P2P::NetworkID const& id);

    MCNAPI uint64 getHash() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isValid() const;

    MCNAPI ::std::string toCorrelationId() const;

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)::Json::Value toJson() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string toString() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    NetworkID() = default;

    explicit NetworkID(::NetherNet::P2P::NetworkID const& id);
#endif

    explicit NetworkID(::NetherNet::Realms::NetworkID const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::Json::Value const& value);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::std::string const& str);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::NetherNet::P2P::NetworkID const& id);
#endif
    // NOLINTEND
};

} // namespace NetherNet
