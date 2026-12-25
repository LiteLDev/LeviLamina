#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/FileType.h"
#include "mc/deps/core/file/file_system/throttled_file_system/internal/SingleActionEvent.h"
#include "mc/deps/core/file/file_system/throttled_filesystem/internal/EntryTable.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace Core { class PathView; }
// clang-format on

namespace Core::Internal {

template <::Core::FileType T0>
class DeleteEntryEvent : public ::Core::Internal::SingleActionEvent {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    DeleteEntryEvent(
        ::Core::PathView,
        ::std::function<::Bedrock::Result<void>(::Core::PathView, bool)>,
        ::std::unique_ptr<::Core::Internal::EntryTable::QueuedRemovalRefCounter>&&,
        bool
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DeleteEntryEvent();
    // NOLINTEND
};

} // namespace Core::Internal
