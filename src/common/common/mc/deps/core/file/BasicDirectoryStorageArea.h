#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/FileAccessType.h"
#include "mc/deps/core/file/FileStorageArea.h"

// auto generated forward declare list
// clang-format off
namespace Core { class FileSystemImpl; }
namespace Core { class PathView; }
namespace Core { class Result; }
// clang-format on

namespace Core {

template <typename T0>
class BasicDirectoryStorageArea : public ::Core::FileStorageArea {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::unique_ptr<::Core::FileSystemImpl> createTransaction(::Core::FileAccessType accessType) /*override*/;

    virtual bool supportsSizeQuery() const /*override*/;

    virtual ::Core::Result getUsedSize(uint64& outUsedSize) /*override*/;

    virtual uint64 getTotalSize() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BasicDirectoryStorageArea(::Core::FileAccessType, ::Core::PathView, bool);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BasicDirectoryStorageArea();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::unique_ptr<::Core::FileSystemImpl> $createTransaction(::Core::FileAccessType accessType);
    // NOLINTEND
};

} // namespace Core
