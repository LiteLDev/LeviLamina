#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"
#include "mc/server/editor/selection/INetworkPayload.h"

// auto generated forward declare list
// clang-format off
class Vec3;
struct DimensionType;
// clang-format on

namespace Editor::Network {

class AnnotationClientPlayerPositionUpdatePayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::AnnotationClientPlayerPositionUpdatePayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk8ea4fd;
    ::ll::UntypedStorage<4, 12> mUnkbb8915;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~AnnotationClientPlayerPositionUpdatePayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AnnotationClientPlayerPositionUpdatePayload() = default;

    AnnotationClientPlayerPositionUpdatePayload(::DimensionType const&, ::Vec3 const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AnnotationClientPlayerPositionUpdatePayload& operator=(AnnotationClientPlayerPositionUpdatePayload const&);
    AnnotationClientPlayerPositionUpdatePayload(AnnotationClientPlayerPositionUpdatePayload const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Editor::Network
