#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/file_system/throttled_file_system/internal/SingleActionEvent.h"
#include "mc/deps/core/file/file_system/throttled_filesystem/internal/EntryTable.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace Core { class PathView; }
// clang-format on

namespace Core::Internal {

template <typename T0>
class ReferencingEvent : public ::Core::Internal::SingleActionEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkcb8013;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ReferencingEvent(
        ::Core::PathView,
        ::Core::PathView,
        ::std::function<::Bedrock::Result<void>(::Core::PathView, ::Core::PathView, bool)>,
        ::std::shared_ptr<T0>,
        ::std::unique_ptr<::Core::Internal::EntryTable::QueuedRemovalRefCounter>&&,
        bool
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ReferencingEvent& operator=(ReferencingEvent const&);

    ReferencingEvent();
    // NOLINTEND
};

} // namespace Core::Internal
