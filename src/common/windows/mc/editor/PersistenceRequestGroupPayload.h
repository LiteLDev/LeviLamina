#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/PersistenceScope.h"
#include "mc/editor/network/NetworkPayload.h"
#include "mc/server/editor/selection/INetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Network {

class PersistenceRequestGroupPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::PersistenceRequestGroupPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk8480e9;
    ::ll::UntypedStorage<8, 32> mUnk2bfded;
    ::ll::UntypedStorage<4, 4>  mUnk4025e7;
    ::ll::UntypedStorage<4, 8>  mUnkb30341;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PersistenceRequestGroupPayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PersistenceRequestGroupPayload() = default;

    PersistenceRequestGroupPayload(
        ::std::string,
        ::std::string,
        ::Editor::Services::PersistenceScope,
        ::std::optional<int>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PersistenceRequestGroupPayload& operator=(PersistenceRequestGroupPayload const&);
    PersistenceRequestGroupPayload(PersistenceRequestGroupPayload const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::Network
