#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/application/storage_migration/StorageMigrationType.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::StorageMigration { struct ManifestData; }
namespace Core { class Path; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Bedrock::StorageMigration {

// functions
// NOLINTBEGIN
MCNAPI uint calculateCrc32(::Core::Path const& path, ::std::array<uchar, 1048576>& buffer);

MCNAPI ::cereal::ReflectionCtx createCerealStorageMigrationContext();

MCNAPI ::std::string getCompletionCheckFilename(::std::string_view migrationName);

MCNAPI bool hasWorlds(::Core::Path mountPath);

MCNAPI bool writeManifest(
    ::cereal::ReflectionCtx const&                   ctx,
    ::Bedrock::StorageMigration::ManifestData const& data,
    ::Core::Path const&                              path
);

MCNAPI ::std::string getMigrationStringFromType(::Bedrock::StorageMigration::StorageMigrationType migrationType);
// NOLINTEND

} // namespace Bedrock::StorageMigration
