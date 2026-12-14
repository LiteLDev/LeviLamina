#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class CompoundTag;
class IDefinitionInstance;
class MinEngineVersion;
namespace cereal { struct ReflectionCtx; }
// clang-format on

class ICerealDefinitionSerializer {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk5a047a;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ICerealDefinitionSerializer() = default;

    virtual ::std::shared_ptr<::IDefinitionInstance> serializeDefinitionInstance(
        ::rapidjson::
            GenericValue<::rapidjson::UTF8<char>, ::rapidjson::MemoryPoolAllocator<::rapidjson::CrtAllocator>> const&,
        ::MinEngineVersion const&,
        ::cereal::ReflectionCtx const&
    ) const = 0;

    virtual ::std::shared_ptr<::IDefinitionInstance> serializeDefinitionInstance(
        ::gsl::not_null<::CompoundTag const*>,
        ::MinEngineVersion const&,
        ::cereal::ReflectionCtx const&
    ) const = 0;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ICerealDefinitionSerializer& operator=(ICerealDefinitionSerializer const&);
    ICerealDefinitionSerializer();
    ICerealDefinitionSerializer(ICerealDefinitionSerializer const&);
    // NOLINTEND
};
