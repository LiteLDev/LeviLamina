#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Network {

class BindingCategoryRegisterPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::BindingCategoryRegisterPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk1c7835;
    ::ll::UntypedStorage<8, 32> mUnkd7d492;
    ::ll::UntypedStorage<4, 4>  mUnkcc7bb2;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BindingCategoryRegisterPayload() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI BindingCategoryRegisterPayload(::Editor::Network::BindingCategoryRegisterPayload const&);

    MCNAPI BindingCategoryRegisterPayload(::std::string id, ::std::string label, int order);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BindingCategoryRegisterPayload() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BindingCategoryRegisterPayload& operator=(BindingCategoryRegisterPayload const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::Network::BindingCategoryRegisterPayload const&);

    MCNAPI void* $constructor(::std::string id, ::std::string label, int order);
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
