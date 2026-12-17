#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace Editor { struct EditorStructureDBMetadata; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Network {

class StructureQueryResultPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::StructureQueryResultPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnke30786;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~StructureQueryResultPayload() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StructureQueryResultPayload() = default;

    explicit StructureQueryResultPayload(::std::vector<::Editor::EditorStructureDBMetadata>&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StructureQueryResultPayload& operator=(StructureQueryResultPayload const&);
    StructureQueryResultPayload(StructureQueryResultPayload const&);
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
