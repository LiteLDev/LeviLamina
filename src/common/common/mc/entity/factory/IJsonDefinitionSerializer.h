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
    serializeDefinitionInstance(::Json::Value const& input, ::MinEngineVersion const& minEngineVersion) = 0;

#if !defined(LL_PLAT_A)
    virtual ::std::shared_ptr<::IDefinitionInstance> serializeDefinitionInstance(
        ::Json::Value const&      input,
        ::MinEngineVersion const& minEngineVersion,
        ::SemVersion const&       formatVersion,
        bool                      isBaseGamePack
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::std::shared_ptr<::IDefinitionInstance> serializeDefinitionInstance(
        ::Json::Value const&      input,
        ::MinEngineVersion const& minEngineVersion,
        ::SemVersion const&       formatVersion,
        bool const                isBaseGamePack
    ) = 0;
#endif

#if !defined(LL_PLAT_A)
    virtual ::std::shared_ptr<::IDefinitionInstance> _serializeDefinitionInstance(
        ::Json::Value const&      input,
        ::MinEngineVersion const& minEngineVersion,
        bool                      removeUnrecognizedFields,
        bool                      isBaseGamePack
    ) const = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::std::shared_ptr<::IDefinitionInstance> _serializeDefinitionInstance(
        ::Json::Value const&      input,
        ::MinEngineVersion const& minEngineVersion,
        bool                      removeUnrecognizedFields,
        bool const                isBaseGamePack
    ) const = 0;
#endif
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
