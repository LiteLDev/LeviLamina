#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IDefinitionInstance;
class MinEngineVersion;
class SemVersion;
namespace Json { class Value; }
// clang-format on

class IJsonDefinitionSerializer {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk4fe8f5;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~IJsonDefinitionSerializer();

    virtual ::std::shared_ptr<::IDefinitionInstance>
    serializeDefinitionInstance(::Json::Value const&, ::MinEngineVersion const&) = 0;

    virtual ::std::shared_ptr<::IDefinitionInstance>
    serializeDefinitionInstance(::Json::Value const&, ::MinEngineVersion const&, ::SemVersion const&, bool const) = 0;

    virtual ::std::shared_ptr<::IDefinitionInstance>
    _serializeDefinitionInstance(::Json::Value const&, ::MinEngineVersion const&, bool, bool const) const = 0;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    IJsonDefinitionSerializer& operator=(IJsonDefinitionSerializer const&);
    IJsonDefinitionSerializer();
    IJsonDefinitionSerializer(IJsonDefinitionSerializer const&);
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
