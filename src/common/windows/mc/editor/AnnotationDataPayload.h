#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"
#include "mc/server/editor/selection/INetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace mce { class UUID; }
// clang-format on

namespace Editor::Network {

class AnnotationDataPayload : public ::Editor::Network::NetworkPayload<::Editor::Network::AnnotationDataPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkf242a6;
    ::ll::UntypedStorage<8, 32> mUnk315ead;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~AnnotationDataPayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AnnotationDataPayload() = default;

    AnnotationDataPayload(::mce::UUID const&, ::std::string const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AnnotationDataPayload& operator=(AnnotationDataPayload const&);
    AnnotationDataPayload(AnnotationDataPayload const&);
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
