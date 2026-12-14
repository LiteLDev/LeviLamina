#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/file_system/throttled_filesystem/internal/EntryTable.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace Core { class PathView; }
// clang-format on

namespace Core::Internal {

class SingleActionEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                    mUnk2b6fa6;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                    mUnkbd6223;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkc7cada;
    ::ll::UntypedStorage<1, 1>                                        mUnkb009fd;
    ::ll::UntypedStorage<1, 1>                                        mUnka65fc1;
    ::ll::UntypedStorage<8, 8>                                        mUnk76510e;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SingleActionEvent(
        ::Core::PathView,
        ::Core::PathView,
        ::std::function<::Bedrock::Result<void>(::Core::PathView, ::Core::PathView, bool)>,
        ::std::unique_ptr<::Core::Internal::EntryTable::QueuedRemovalRefCounter>&&,
        bool
    );

    SingleActionEvent(
        ::Core::PathView,
        ::std::function<::Bedrock::Result<void>(::Core::PathView, bool)>,
        ::std::unique_ptr<::Core::Internal::EntryTable::QueuedRemovalRefCounter>&&,
        bool
    );

    ~SingleActionEvent() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SingleActionEvent& operator=(SingleActionEvent const&);
    SingleActionEvent();
    // NOLINTEND
};

} // namespace Core::Internal
