#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Core { class FileStorageArea; }
namespace Core { class FileSystemImpl; }
namespace Core { class PathView; }
namespace Core { class Result; }
// clang-format on

namespace Core {

// functions
// NOLINTBEGIN
MCNAPI ::Core::Result transferDirectory(
    ::Core::FileSystemImpl*                                                    pSourceTransaction,
    ::Core::PathView                                                           sourceDirectoryPath,
    ::Core::FileSystemImpl*                                                    pTargetTransaction,
    ::Core::PathView                                                           targetDirectoryPath,
    ::std::function<::Core::Result(::Core::PathView, ::Core::PathView)> const& fileTransferFunction
);
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::add_lvalue_reference_t<char const[24]> COPY_FOLDER_SENTINEL_FILE();

MCNAPI ::std::add_lvalue_reference_t<char const[3]> FILE_SEPARATORS();

#if !defined(LL_PLAT_A)
MCNAPI ::std::string const& sLockBlobName();
#endif

MCNAPI ::std::shared_ptr<::Core::FileStorageArea>& sRootStorageArea();
// NOLINTEND

} // namespace Core
