#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"

// auto generated forward declare list
// clang-format off
class HashedString;
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Network {

class EditorReplicationContainerDeleteObjectPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::EditorReplicationContainerDeleteObjectPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48> mUnk4448fc;
    ::ll::UntypedStorage<4, 8>  mUnk9b01a8;
    ::ll::UntypedStorage<8, 56> mUnk51d9c2;
    ::ll::UntypedStorage<8, 48> mUnkf5f4a3;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EditorReplicationContainerDeleteObjectPayload() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EditorReplicationContainerDeleteObjectPayload() = default;

    EditorReplicationContainerDeleteObjectPayload(::HashedString const&, ::HashedString const&, ::HashedString const&);

    EditorReplicationContainerDeleteObjectPayload(::HashedString const&, uint64, ::HashedString const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorReplicationContainerDeleteObjectPayload& operator=(EditorReplicationContainerDeleteObjectPayload const&);
    EditorReplicationContainerDeleteObjectPayload(EditorReplicationContainerDeleteObjectPayload const&);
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

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Editor::Network
