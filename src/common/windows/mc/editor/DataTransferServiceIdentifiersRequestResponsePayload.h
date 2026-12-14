#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"
#include "mc/server/editor/selection/INetworkPayload.h"

// auto generated forward declare list
// clang-format off
class HashedString;
namespace cereal { struct ReflectionCtx; }
namespace mce { class UUID; }
// clang-format on

namespace Editor::Network {

class DataTransferServiceIdentifiersRequestResponsePayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::DataTransferServiceIdentifiersRequestResponsePayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk66601d;
    ::ll::UntypedStorage<8, 24> mUnk8c48df;
    ::ll::UntypedStorage<1, 1>  mUnk1f1cfe;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DataTransferServiceIdentifiersRequestResponsePayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DataTransferServiceIdentifiersRequestResponsePayload() = default;

    DataTransferServiceIdentifiersRequestResponsePayload(::mce::UUID const, ::std::vector<::HashedString> const&, bool);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DataTransferServiceIdentifiersRequestResponsePayload&
    operator=(DataTransferServiceIdentifiersRequestResponsePayload const&);
    DataTransferServiceIdentifiersRequestResponsePayload(DataTransferServiceIdentifiersRequestResponsePayload const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace Editor::Network
