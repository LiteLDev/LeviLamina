#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace Editor { struct EditorStructureMetadataQueryParams; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Network {

class StructureQueryPayload : public ::Editor::Network::NetworkPayload<::Editor::Network::StructureQueryPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 216> mUnk682bc6;
    ::ll::UntypedStorage<1, 1>   mUnk279361;
    ::ll::UntypedStorage<8, 24>  mUnk15e28b;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~StructureQueryPayload() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StructureQueryPayload() = default;

    explicit StructureQueryPayload(::std::optional<::Editor::EditorStructureMetadataQueryParams const>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StructureQueryPayload& operator=(StructureQueryPayload const&);
    StructureQueryPayload(StructureQueryPayload const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Editor::Network
