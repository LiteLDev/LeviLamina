#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/file_system/throttled_file_system/internal/SingleActionEvent.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace Core { class PathView; }
// clang-format on

namespace Core::Internal {

template <typename T0>
class CreateEntryEvent : public ::Core::Internal::SingleActionEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk8f41cb;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CreateEntryEvent(
        ::Core::PathView,
        ::std::function<::Bedrock::Result<void>(::Core::PathView, bool)>,
        ::std::shared_ptr<T0>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CreateEntryEvent& operator=(CreateEntryEvent const&);

    CreateEntryEvent();
    // NOLINTEND
};

} // namespace Core::Internal
