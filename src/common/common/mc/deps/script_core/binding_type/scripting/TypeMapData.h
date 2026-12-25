#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/binding_type/scripting/TaggedBinding.h"

namespace Scripting {

struct TypeMapData : public ::Scripting::TaggedBinding {
public:
    // TypeMapData inner types declare
    // clang-format off
    struct Mapping;
    // clang-format on

    // TypeMapData inner types define
    struct Mapping {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk39d84d;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk6b8db8;
        ::ll::UntypedStorage<8, 24>                    mUnk3726ac;
        ::ll::UntypedStorage<8, 24>                    mUnk18a046;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI Mapping(::Scripting::TypeMapData::Mapping const&);

        MCNAPI ~Mapping();
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Mapping() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Mapping& operator=(Mapping const&);
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
        MCNAPI void* $constructor(::Scripting::TypeMapData::Mapping const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3be693;
    ::ll::UntypedStorage<8, 24>                    mUnk766f14;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~TypeMapData();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TypeMapData() = default;

    TypeMapData(::std::string, ::std::vector<::Scripting::TypeMapData::Mapping>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TypeMapData& operator=(TypeMapData const&);
    TypeMapData(TypeMapData const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Scripting
