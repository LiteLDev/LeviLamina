#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/deps/core/utility/Observer.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
namespace Core { class PathView; }
namespace Core { class SingleThreadedLock; }
#endif
// clang-format on

namespace Core {

#if defined(LL_PLAT_S)
class FileStorageAreaObserver
#else
class FileStorageAreaObserver : public ::Core::Observer<::Core::FileStorageAreaObserver, ::Core::SingleThreadedLock>
#endif
{
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual void _onBeginWrites() = 0;

    virtual void _onEndWrites() = 0;

    virtual void _onWriteFile(::Core::PathView filePath) = 0;

    virtual void _onDeleteFile(::Core::PathView filePath) = 0;
#endif
    // NOLINTEND
};

} // namespace Core
