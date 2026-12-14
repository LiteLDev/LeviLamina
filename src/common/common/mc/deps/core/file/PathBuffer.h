#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Core { class Path; }
namespace Core { class PathView; }
namespace Core { class Result; }
// clang-format on

namespace Core {

template <typename T0>
class PathBuffer {};

template <>
class PathBuffer<::std::string> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk609635;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI explicit PathBuffer(char const* s);

    MCNAPI PathBuffer(::Core::PathBuffer<::std::string> const& rhs);
#endif

    MCNAPI ~PathBuffer();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PathBuffer() = default;

#if !defined(LL_PLAT_C)
    explicit PathBuffer(char const* s);
#endif

    PathBuffer(char const*, uint64);

    explicit PathBuffer(::Core::Path const&);

#if !defined(LL_PLAT_C)
    PathBuffer(::Core::PathBuffer<::std::string> const& rhs);
#endif

    PathBuffer(::Core::PathBuffer<::std::string>&&);

    explicit PathBuffer(::Core::PathView const&);

    explicit PathBuffer(::std::string const&);

    explicit PathBuffer(::std::string&&);

    explicit PathBuffer(::std::string_view);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static ::Core::PathBuffer<::std::string> getEntryExtensionWithDot(::Core::PathView pathIn);
#endif

    MCNAPI static ::Core::PathBuffer<::std::string> getEntryExtensionWithoutDot(::Core::PathView pathIn);

#if !defined(LL_PLAT_A)
    MCNAPI static ::Core::PathBuffer<::std::string> getEntryNameWithExtension(::Core::PathView pathIn);
#endif

    MCNAPI static ::Core::PathBuffer<::std::string> getEntryNameWithoutExtension(::Core::PathView pathIn);

#if !defined(LL_PLAT_S)
    MCNAPI static bool isPathAChildOfParentPath(::Core::PathView childPath, ::Core::PathView parentPath);
#endif

    MCNAPI static ::Core::Result makePathRelativeToParentPath(
        ::Core::PathBuffer<::std::string>& pathBufferOut,
        ::Core::PathView                   entryPath,
        ::Core::PathView                   parentDirectoryPath
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Core::PathBuffer<::std::string> const& EMPTY();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(char const* s);

    MCNAPI void* $constructor(::Core::PathBuffer<::std::string> const& rhs);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Core
