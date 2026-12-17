#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace Editor { struct EditorStructureMetadataDeleteEditResult; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Network {

class StructureEditResultPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::StructureEditResultPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48> mUnk123a22;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~StructureEditResultPayload() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StructureEditResultPayload() = default;

    explicit StructureEditResultPayload(::Editor::EditorStructureMetadataDeleteEditResult const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StructureEditResultPayload& operator=(StructureEditResultPayload const&);
    StructureEditResultPayload(StructureEditResultPayload const&);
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
