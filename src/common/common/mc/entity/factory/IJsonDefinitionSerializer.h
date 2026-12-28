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
    ::std::string mName;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~IJsonDefinitionSerializer();

    virtual ::std::shared_ptr<::IDefinitionInstance>
    serializeDefinitionInstance(::Json::Value const& input, ::MinEngineVersion const& minEngineVersion) = 0;

    virtual ::std::shared_ptr<::IDefinitionInstance> serializeDefinitionInstance(
        ::Json::Value const&      input,
        ::MinEngineVersion const& minEngineVersion,
        ::SemVersion const&       formatVersion,
        bool                      isBaseGamePack
    ) = 0;

    virtual ::std::shared_ptr<::IDefinitionInstance> _serializeDefinitionInstance(
        ::Json::Value const&      input,
        ::MinEngineVersion const& minEngineVersion,
        bool                      removeUnrecognizedFields,
        bool                      isBaseGamePack
    ) const = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
