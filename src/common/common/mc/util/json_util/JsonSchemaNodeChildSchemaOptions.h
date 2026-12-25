#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class HashedString;
namespace JsonUtil { class EmptyClass; }
namespace JsonUtil { template <typename T0, typename T1> class JsonSchemaChildOptionBase; }
// clang-format on

namespace JsonUtil {

template <typename T0, typename T1>
class JsonSchemaNodeChildSchemaOptions {
public:
    // JsonSchemaNodeChildSchemaOptions inner types declare
    // clang-format off
    struct TypeAndChildSchema;
    // clang-format on

    // JsonSchemaNodeChildSchemaOptions inner types define
    struct TypeAndChildSchema {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)> mUnkcf3082;
        ::ll::UntypedStorage<8, 16>                    mUnk69480e;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        TypeAndChildSchema(
            ::HashedString const&,
            ::std::shared_ptr<::JsonUtil::JsonSchemaChildOptionBase<::JsonUtil::EmptyClass, T1>> const&
        );
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        TypeAndChildSchema& operator=(TypeAndChildSchema const&);

        TypeAndChildSchema();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                    mUnkcea002;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)> mUnk15e142;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 64)> mUnkdb8c69;
    ::ll::UntypedStorage<8, 8>                     mUnk41dcf4;
    ::ll::UntypedStorage<8, 8>                     mUnk62fdf3;
    ::ll::UntypedStorage<8, 24>                    mUnk3edcae;
    ::ll::UntypedStorage<1, 1>                     mUnkdc6659;
    ::ll::UntypedStorage<1, 1>                     mUnkde28de;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonSchemaNodeChildSchemaOptions();

    MCNAPI ~JsonSchemaNodeChildSchemaOptions();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonSchemaNodeChildSchemaOptions& operator=(JsonSchemaNodeChildSchemaOptions const&);

    JsonSchemaNodeChildSchemaOptions(JsonSchemaNodeChildSchemaOptions const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace JsonUtil
