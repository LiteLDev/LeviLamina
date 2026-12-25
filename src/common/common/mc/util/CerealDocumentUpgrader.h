#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class CerealSchemaUpgrade;
class SemVersion;
namespace Core { class Path; }
#if !defined(LL_PLAT_A)
namespace cereal { struct Schema; }
#endif
// clang-format on

class CerealDocumentUpgrader {
public:
    // CerealDocumentUpgrader inner types define
    enum class ParseAndUpgradeResult : int {
        Failure               = 0,
        SuccessWithChanges    = 1,
        SuccessWithoutChanges = 2,
    };

#if !defined(LL_PLAT_A)
    using SchemaFunction = ::std::function<::cereal::Schema const(::SemVersion const&)>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk80e5c3;
    ::ll::UntypedStorage<8, 24> mUnkce6531;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit CerealDocumentUpgrader(::SemVersion terminus);

    MCNAPI void clear();
#endif

    MCNAPI ::CerealDocumentUpgrader::ParseAndUpgradeResult parseJsonAndUpgrade(
        ::SemVersion& outDocumentVersion,
        ::rapidjson::GenericDocument<
            ::rapidjson::UTF8<char>,
            ::rapidjson::MemoryPoolAllocator<::rapidjson::CrtAllocator>,
            ::rapidjson::CrtAllocator>&      document,
        ::std::string const&                 json,
        ::Core::Path const&                  resourceName,
        bool                                 allowMissingVersionAsZero,
        bool                                 betaApis,
        ::std::optional<::SemVersion> const& minVersion
    ) const;

    MCNAPI bool parseUpgradeAndStringifyJsonString(
        ::std::string& json,
        ::SemVersion&  outDocumentVersion,
        ::rapidjson::GenericDocument<
            ::rapidjson::UTF8<char>,
            ::rapidjson::MemoryPoolAllocator<::rapidjson::CrtAllocator>,
            ::rapidjson::CrtAllocator>&      document,
        ::Core::Path const&                  resourceName,
        bool                                 betaApis,
        ::std::optional<::SemVersion> const& minVersion
    ) const;

    MCNAPI void registerUpgrade(::std::shared_ptr<::CerealSchemaUpgrade> upgrade);

    MCNAPI ::CerealDocumentUpgrader::ParseAndUpgradeResult upgradeJsonDocument(
        ::rapidjson::GenericDocument<
            ::rapidjson::UTF8<char>,
            ::rapidjson::MemoryPoolAllocator<::rapidjson::CrtAllocator>,
            ::rapidjson::CrtAllocator>& document,
        ::SemVersion const&             documentVersion
    ) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CerealDocumentUpgrader(::CerealDocumentUpgrader const&) = default;

    CerealDocumentUpgrader(::CerealDocumentUpgrader&&) = default;

#if !defined(LL_PLAT_A)
    explicit CerealDocumentUpgrader(::SemVersion terminus);
#endif

    ::CerealDocumentUpgrader& operator=(::CerealDocumentUpgrader const&) = default;

    ::CerealDocumentUpgrader& operator=(::CerealDocumentUpgrader&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CerealDocumentUpgrader();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::string getVersion(
        ::rapidjson::GenericDocument<
            ::rapidjson::UTF8<char>,
            ::rapidjson::MemoryPoolAllocator<::rapidjson::CrtAllocator>,
            ::rapidjson::CrtAllocator> const& document
    );

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::pair<
        ::SemVersion,
        ::rapidjson::GenericDocument<
            ::rapidjson::UTF8<char>,
            ::rapidjson::MemoryPoolAllocator<::rapidjson::CrtAllocator>,
            ::rapidjson::CrtAllocator>>
    parseDocument(::std::string_view json, bool allowMissingVersionAsZero, bool logRapidjsonErrors);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::pair<
        ::SemVersion,
        ::rapidjson::GenericDocument<
            ::rapidjson::UTF8<char>,
            ::rapidjson::MemoryPoolAllocator<::rapidjson::CrtAllocator>,
            ::rapidjson::CrtAllocator>>
    parseDocument(::std::string_view const json, bool const allowMissingVersionAsZero, bool const logRapidjsonErrors);

    MCNAPI static ::rapidjson::GenericStringBuffer<::rapidjson::UTF8<char>, ::rapidjson::CrtAllocator> stringify(
        ::rapidjson::GenericValue<
            ::rapidjson::UTF8<char>,
            ::rapidjson::MemoryPoolAllocator<::rapidjson::CrtAllocator>> const& document
    );
#endif

    MCNAPI static bool validateParsedVersion(
        ::SemVersion const&                  documentVersion,
        ::std::optional<::SemVersion> const& minVersion,
        bool                                 betaApis
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SemVersion terminus);
#endif
    // NOLINTEND
};
