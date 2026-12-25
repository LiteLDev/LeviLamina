#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/binding_type/scripting/TaggedBinding.h"

// auto generated forward declare list
// clang-format off
namespace Scripting::Reflection { class IFunction; }
// clang-format on

namespace Scripting {

struct IteratorBinding : public ::Scripting::TaggedBinding {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                    mUnka197e4;
    ::ll::UntypedStorage<8, 16>                    mUnkb166ef;
    ::ll::UntypedStorage<8, 16>                    mUnkd0ece8;
    ::ll::UntypedStorage<8, 16>                    mUnk91737d;
    ::ll::UntypedStorage<8, 16>                    mUnkb12391;
    ::ll::UntypedStorage<8, 8>                     mUnk90c085;
    ::ll::UntypedStorage<8, 16>                    mUnk90b652;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb489c5;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~IteratorBinding();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    IteratorBinding() = default;

    IteratorBinding(::std::string, ::std::shared_ptr<::Scripting::Reflection::IFunction>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    IteratorBinding& operator=(IteratorBinding const&);
    IteratorBinding(IteratorBinding const&);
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

} // namespace Scripting
