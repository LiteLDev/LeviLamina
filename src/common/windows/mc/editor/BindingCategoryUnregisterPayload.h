#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Network {

class BindingCategoryUnregisterPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::BindingCategoryUnregisterPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk24e368;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BindingCategoryUnregisterPayload() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BindingCategoryUnregisterPayload() = default;

    explicit BindingCategoryUnregisterPayload(::std::string);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BindingCategoryUnregisterPayload& operator=(BindingCategoryUnregisterPayload const&);
    BindingCategoryUnregisterPayload(BindingCategoryUnregisterPayload const&);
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
