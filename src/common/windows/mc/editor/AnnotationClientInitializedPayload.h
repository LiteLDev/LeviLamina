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

class AnnotationClientInitializedPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::AnnotationClientInitializedPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk5d1e32;
    ::ll::UntypedStorage<4, 4>  mUnk88ac3e;
    ::ll::UntypedStorage<4, 12> mUnk8720fc;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~AnnotationClientInitializedPayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AnnotationClientInitializedPayload() = default;

    AnnotationClientInitializedPayload(int, ::DimensionType const&, ::Vec3 const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AnnotationClientInitializedPayload& operator=(AnnotationClientInitializedPayload const&);
    AnnotationClientInitializedPayload(AnnotationClientInitializedPayload const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Editor::Network
