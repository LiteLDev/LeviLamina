#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Core { class Path; }
namespace Core { class PathView; }
namespace Core { class Result; }
namespace Core { template <typename T0, uint64 T1> class BasicStackString; }
// clang-format on

namespace Core {

template <typename T0>
class PathBuffer {
public:
    T0       value;
    T0&      get() { return value; }
    explicit operator T0&() noexcept { return value; }
    explicit operator T0 const&() const noexcept { return value; }
};

template <>
class PathBuffer<::Core::BasicStackString<char, 1024>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 1032> mUnk31f991;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PathBuffer() = default;

    explicit PathBuffer(char const*);

    PathBuffer(char const*, uint64);

    explicit PathBuffer(::Core::BasicStackString<char, 1024>&&);

    explicit PathBuffer(::Core::Path const&);

    PathBuffer(::Core::PathBuffer<::Core::BasicStackString<char, 1024>> const&);

    PathBuffer(::Core::PathBuffer<::Core::BasicStackString<char, 1024>>&&);

    explicit PathBuffer(::Core::PathView const&);

    explicit PathBuffer(::std::string const&);

    explicit PathBuffer(::std::string_view);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Core::PathBuffer<::Core::BasicStackString<char, 1024>>
    getEntryExtensionWithDot(::Core::PathView pathIn);

    MCNAPI static ::Core::PathBuffer<::Core::BasicStackString<char, 1024>>
    getEntryExtensionWithoutDot(::Core::PathView pathIn);

    MCNAPI static ::Core::PathBuffer<::Core::BasicStackString<char, 1024>>
    getEntryNameWithoutExtension(::Core::PathView pathIn);

#if defined(LL_PLAT_C)
    MCNAPI static ::Core::PathBuffer<::Core::BasicStackString<char, 1024>> getParentDirectory(::Core::PathView pathIn);
#endif

    MCNAPI static ::Core::Result makePathRelativeToParentPath(
        ::Core::PathBuffer<::Core::BasicStackString<char, 1024>>& pathBufferOut,
        ::Core::PathView                                          entryPath,
        ::Core::PathView                                          parentDirectoryPath
    );

#if !defined(LL_PLAT_S)
    MCNAPI static ::Core::Result makePathWithNewRoot(
        ::Core::PathBuffer<::Core::BasicStackString<char, 1024>>& pathOut,
        ::Core::PathView                                          path,
        ::Core::PathView                                          oldRoot,
        ::Core::PathView                                          newRoot
    );
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::Core::PathBuffer<::Core::BasicStackString<char, 1024>> const& EMPTY();
#endif
    // NOLINTEND
};

template <>
class PathBuffer<::std::string> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk31f991;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI explicit PathBuffer(char const* s);

    MCNAPI PathBuffer(::Core::PathBuffer<::std::string> const& rhs);
#endif

    MCNAPI ~PathBuffer();

#if !defined(LL_PLAT_A)
    MCNAPI ::Core::PathBuffer<::std::string>& operator=(::Core::PathBuffer<::std::string>&& rhs);
#endif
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
    MCNAPI static ::Core::PathBuffer<::std::string> getEntryExtensionWithDot(::Core::PathView pathIn);

    MCNAPI static ::Core::PathBuffer<::std::string> getEntryExtensionWithoutDot(::Core::PathView pathIn);

#if !defined(LL_PLAT_A)
    MCNAPI static ::Core::PathBuffer<::std::string> getEntryNameWithExtension(::Core::PathView pathIn);
#endif

    MCNAPI static ::Core::PathBuffer<::std::string> getEntryNameWithoutExtension(::Core::PathView pathIn);

    MCNAPI static bool isPathAChildOfParentPath(::Core::PathView childPath, ::Core::PathView parentPath);

    MCNAPI static ::Core::Result makePathRelativeToParentPath(
        ::Core::PathBuffer<::std::string>& pathBufferOut,
        ::Core::PathView                   entryPath,
        ::Core::PathView                   parentDirectoryPath
    );

#if !defined(LL_PLAT_A)
    MCNAPI static ::Core::PathBuffer<::std::string> trimFileSeparators(::Core::PathView path);
#endif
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
