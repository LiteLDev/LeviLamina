#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class BiomeRegistry;
class ClientBiomeMusicUpgradeHelper;
class LinkedAssetValidator;
namespace Core { class Path; }
namespace Puv { class Input; }
namespace Puv { class Logger; }
namespace SharedTypes::v1_21_120 { struct ClientBiomeJsonDocument; }
namespace cereal { struct ReflectionCtx; }
struct DeferredRenderingBiomeRegistry;
// clang-format on

namespace ClientBiomeLegacyParser {

// functions
// NOLINTBEGIN
MCNAPI ::std::optional<::rapidjson::GenericDocument<
    ::rapidjson::UTF8<char>,
    ::rapidjson::MemoryPoolAllocator<::rapidjson::CrtAllocator>,
    ::rapidjson::CrtAllocator>>
loadJsonFileToDocument(::std::string_view filename, ::std::string const& jsonText, ::Puv::Logger& logger);

MCNAPI ::SharedTypes::v1_21_120::ClientBiomeJsonDocument parseClientBiomeLegacyFallback(
    ::Puv::Input const&                                input,
    ::Puv::Logger&                                     logger,
    ::Core::Path const&                                filenameWithExtension,
    ::cereal::ReflectionCtx&                           ctx,
    ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> validator,
    ::BiomeRegistry const&                             biomeRegistry,
    ::DeferredRenderingBiomeRegistry const&            deferredBiomeRegistry,
    ::ClientBiomeMusicUpgradeHelper const&             musicUpgradeHelper
);

MCNAPI bool validateFormatVersion(
    ::rapidjson::GenericDocument<
        ::rapidjson::UTF8<char>,
        ::rapidjson::MemoryPoolAllocator<::rapidjson::CrtAllocator>,
        ::rapidjson::CrtAllocator> const& document,
    ::Core::Path const&                   biomePath,
    ::Puv::Logger&                        logger
);
// NOLINTEND

} // namespace ClientBiomeLegacyParser
