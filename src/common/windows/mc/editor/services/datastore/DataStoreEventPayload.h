#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/datastore/EventType.h"
#include "mc/editor/network/NetworkPayload.h"

// auto generated forward declare list
// clang-format off
class HashedString;
namespace Editor::DataStore { struct PayloadDescription; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Network {

class DataStoreEventPayload : public ::Editor::Network::NetworkPayload<::Editor::Network::DataStoreEventPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48>  mUnk1ac4e0;
    ::ll::UntypedStorage<4, 4>   mUnk283cbd;
    ::ll::UntypedStorage<8, 40>  mUnkb6452b;
    ::ll::UntypedStorage<8, 120> mUnk16b8cc;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DataStoreEventPayload() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI DataStoreEventPayload(::Editor::Network::DataStoreEventPayload const&);

    MCNAPI DataStoreEventPayload(
        ::HashedString const&                          dataTag,
        ::Editor::DataStore::EventType                 eventType,
        ::std::optional<::std::string>                 payload,
        ::Editor::DataStore::PayloadDescription const& desc
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DataStoreEventPayload() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DataStoreEventPayload& operator=(DataStoreEventPayload const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::Network::DataStoreEventPayload const&);

    MCNAPI void* $constructor(
        ::HashedString const&                          dataTag,
        ::Editor::DataStore::EventType                 eventType,
        ::std::optional<::std::string>                 payload,
        ::Editor::DataStore::PayloadDescription const& desc
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Editor::Network
