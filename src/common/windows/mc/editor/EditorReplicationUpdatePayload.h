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

class EditorReplicationUpdatePayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::EditorReplicationUpdatePayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 88> mUnk372f47;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EditorReplicationUpdatePayload() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI EditorReplicationUpdatePayload(::HashedString const& id, uint typeHash, ::std::string&& data);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EditorReplicationUpdatePayload() = default;

    EditorReplicationUpdatePayload(::HashedString const&, uint, ::std::string_view);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorReplicationUpdatePayload& operator=(EditorReplicationUpdatePayload const&);
    EditorReplicationUpdatePayload(EditorReplicationUpdatePayload const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::HashedString const& id, uint typeHash, ::std::string&& data);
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
