#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Network {

class BlockPaletteSelectedIndexChangedPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::BlockPaletteSelectedIndexChangedPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkb45c84;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BlockPaletteSelectedIndexChangedPayload() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlockPaletteSelectedIndexChangedPayload() = default;

    explicit BlockPaletteSelectedIndexChangedPayload(int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockPaletteSelectedIndexChangedPayload& operator=(BlockPaletteSelectedIndexChangedPayload const&);
    BlockPaletteSelectedIndexChangedPayload(BlockPaletteSelectedIndexChangedPayload const&);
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
