#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
#if !defined(LL_PLAT_S)
namespace CerealHelpers { class FileReferenceLoadContext; }
namespace CerealHelpers { class FileReferenceLoader; }
namespace CerealHelpers { struct FileReference; }
#endif
namespace CerealHelpers { struct Member; }
#if !defined(LL_PLAT_S)
namespace Core { class Path; }
namespace Core { class Result; }
#endif
namespace Json { class Value; }
namespace SharedTypes::v1_21_20 { struct FilterGroupData; }
namespace SharedTypes::v1_21_20 { struct FilterTestData; }
#if !defined(LL_PLAT_S)
namespace cereal { class StrictJsonLoader; }
#endif
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace CerealHelpers {

// functions
// NOLINTBEGIN
MCNAPI void blockPosFromArray(::BlockPos& instance, ::std::array<int, 3> const& arr);

#if !defined(LL_PLAT_A)
MCNAPI void bindBoundingBox(::cereal::ReflectionCtx& ctx);
#endif

MCNAPI void bindHelpers(::cereal::ReflectionCtx& ctx);

MCNAPI void initialize(::cereal::ReflectionCtx& ctx);

MCNAPI ::std::vector<::std::string>
legacyParseFilterGroupData(::SharedTypes::v1_21_20::FilterGroupData& data, ::Json::Value const& json);

MCNAPI ::std::vector<::std::string>
legacyParseFilterTestData(::SharedTypes::v1_21_20::FilterTestData& data, ::Json::Value const& json);

MCNAPI bool checkColor255RGBSchema(
    ::rapidjson::
        GenericValue<::rapidjson::UTF8<char>, ::rapidjson::MemoryPoolAllocator<::rapidjson::CrtAllocator>> const& value
);

#if !defined(LL_PLAT_A)
MCNAPI bool checkEnumSchema(
    ::rapidjson::
        GenericValue<::rapidjson::UTF8<char>, ::rapidjson::MemoryPoolAllocator<::rapidjson::CrtAllocator>> const& value,
    ::gsl::span<::std::string const>                                                                              values
);
#endif

MCNAPI bool checkExpressionNodeSchema(
    ::rapidjson::
        GenericValue<::rapidjson::UTF8<char>, ::rapidjson::MemoryPoolAllocator<::rapidjson::CrtAllocator>> const& value
);

MCNAPI bool checkItemDescriptorSchema(
    ::rapidjson::
        GenericValue<::rapidjson::UTF8<char>, ::rapidjson::MemoryPoolAllocator<::rapidjson::CrtAllocator>> const& value
);

MCNAPI bool checkMembers(
    ::rapidjson::
        GenericValue<::rapidjson::UTF8<char>, ::rapidjson::MemoryPoolAllocator<::rapidjson::CrtAllocator>> const& value,
    ::std::initializer_list<::CerealHelpers::Member> members
);

MCNAPI bool checkVec3Schema(
    ::rapidjson::
        GenericValue<::rapidjson::UTF8<char>, ::rapidjson::MemoryPoolAllocator<::rapidjson::CrtAllocator>> const& value
);

#if !defined(LL_PLAT_S)
MCNAPI bool _beginFromFileReference(
    ::CerealHelpers::FileReference const&            fileReference,
    ::CerealHelpers::FileReferenceLoadContext const& context,
    ::std::string&                                   outJsonFileData
);

MCNAPI ::Core::Result _beginLoadFromJsonFile(
    ::CerealHelpers::FileReferenceLoader& fileReferenceLoader,
    ::Core::Path const&                   path,
    ::std::string&                        outJsonFileData
);

MCNAPI void _endFromFileReference(
    ::std::optional<::std::vector<::std::string>>&&  errors,
    ::CerealHelpers::FileReferenceLoadContext const& context
);

MCNAPI ::Core::Result _endLoadFromJsonFile(
    ::cereal::StrictJsonLoader&           jsonLoader,
    ::CerealHelpers::FileReferenceLoader& fileReferenceLoader,
    ::Core::Path const&                   path
);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::array<int, 3> blockPosAsArray(::BlockPos const& instance);

MCNAPI void bindIntRange(::cereal::ReflectionCtx& ctx);

MCNAPI bool checkBoolSchema(
    ::rapidjson::
        GenericValue<::rapidjson::UTF8<char>, ::rapidjson::MemoryPoolAllocator<::rapidjson::CrtAllocator>> const& value
);

MCNAPI bool checkBrightnessSchema(
    ::rapidjson::
        GenericValue<::rapidjson::UTF8<char>, ::rapidjson::MemoryPoolAllocator<::rapidjson::CrtAllocator>> const& value,
    uchar const                                                                                                   min,
    uchar const                                                                                                   max
);

MCNAPI bool checkEnumSchema(
    ::rapidjson::
        GenericValue<::rapidjson::UTF8<char>, ::rapidjson::MemoryPoolAllocator<::rapidjson::CrtAllocator>> const& value,
    ::gsl::span<::std::string const>                                                                              values
);

MCNAPI bool checkFloatSchema(
    ::rapidjson::
        GenericValue<::rapidjson::UTF8<char>, ::rapidjson::MemoryPoolAllocator<::rapidjson::CrtAllocator>> const& value,
    ::std::optional<float> const&                                                                                 min,
    ::std::optional<float> const&                                                                                 max
);

MCNAPI bool checkIdentifierStringSchema(
    ::rapidjson::
        GenericValue<::rapidjson::UTF8<char>, ::rapidjson::MemoryPoolAllocator<::rapidjson::CrtAllocator>> const& value
);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::cereal::ReflectionCtx const& FILTER_CONTEXT();

MCNAPI ::std::add_lvalue_reference_t<char const[19]> REGEX_MATERIAL_NAME();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<char const[]> REGEX_NAMESPACE_NAME();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[10]> REGEX_NAMESPACE_NAME();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<char const[25]> REGEX_NO_MINECRAFT_NAMESPACE_NAME();
#endif
// NOLINTEND

} // namespace CerealHelpers
