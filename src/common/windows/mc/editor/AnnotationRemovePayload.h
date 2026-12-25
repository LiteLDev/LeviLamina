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

class AnnotationRemovePayload : public ::Editor::Network::NetworkPayload<::Editor::Network::AnnotationRemovePayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk7f49fa;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~AnnotationRemovePayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AnnotationRemovePayload() = default;

    explicit AnnotationRemovePayload(::mce::UUID const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AnnotationRemovePayload& operator=(AnnotationRemovePayload const&);
    AnnotationRemovePayload(AnnotationRemovePayload const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Editor::Network
