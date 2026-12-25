#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/AnnotationType.h"
#include "mc/editor/network/NetworkPayload.h"
#include "mc/server/editor/selection/INetworkPayload.h"

// auto generated forward declare list
// clang-format off
class HashedString;
class Vec3;
namespace mce { class UUID; }
// clang-format on

namespace Editor::Network {

class AnnotationMetadataPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::AnnotationMetadataPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnka31695;
    ::ll::UntypedStorage<4, 4>  mUnk41313a;
    ::ll::UntypedStorage<8, 32> mUnkd9db9d;
    ::ll::UntypedStorage<4, 12> mUnk7958c1;
    ::ll::UntypedStorage<1, 1>  mUnk393fb5;
    ::ll::UntypedStorage<8, 48> mUnk85b92a;
    ::ll::UntypedStorage<8, 24> mUnkc1808e;
    ::ll::UntypedStorage<8, 8>  mUnkcab7ab;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~AnnotationMetadataPayload() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI AnnotationMetadataPayload(::Editor::Network::AnnotationMetadataPayload const&);

    MCNAPI ::Editor::Network::AnnotationMetadataPayload& operator=(::Editor::Network::AnnotationMetadataPayload&&);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AnnotationMetadataPayload() = default;

    AnnotationMetadataPayload(
        ::mce::UUID const&,
        ::Editor::Annotations::AnnotationType,
        ::std::string,
        ::Vec3 const&,
        bool,
        ::HashedString const&,
        ::std::vector<::HashedString> const&,
        int64
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AnnotationMetadataPayload& operator=(AnnotationMetadataPayload const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::Network::AnnotationMetadataPayload const&);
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
