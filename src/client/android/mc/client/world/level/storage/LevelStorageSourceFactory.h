#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class LevelStorageSource;
class SaveTransactionManager;
namespace Core { class FilePathManager; }
// clang-format on

namespace LevelStorageSourceFactory {

// functions
// NOLINTBEGIN
MCNAPI ::std::unique_ptr<::LevelStorageSource> createLevelStorageSource(
    ::Bedrock::NotNullNonOwnerPtr<::Core::FilePathManager> const&  filePathManager,
    ::Bedrock::NotNullNonOwnerPtr<::SaveTransactionManager> const& saveTransactionManager
);
// NOLINTEND

} // namespace LevelStorageSourceFactory
