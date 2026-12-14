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

class StructureReplaceFromClipboardPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::StructureReplaceFromClipboardPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48> mUnk124eee;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~StructureReplaceFromClipboardPayload() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StructureReplaceFromClipboardPayload() = default;

    explicit StructureReplaceFromClipboardPayload(::HashedString const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StructureReplaceFromClipboardPayload& operator=(StructureReplaceFromClipboardPayload const&);
    StructureReplaceFromClipboardPayload(StructureReplaceFromClipboardPayload const&);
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
