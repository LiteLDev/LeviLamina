#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/external/bx/dir/Dir.h"
#endif

// auto generated forward declare list
// clang-format off
namespace bx { class StringView; }
// clang-format on

namespace bx {

class FilePath {
public:
    // member variables
    // NOLINTBEGIN
    char m_filePath[1024];
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI FilePath();
#endif

    MCNAPI explicit FilePath(char const* _rhs);

#if defined(LL_PLAT_A)
    MCNAPI explicit FilePath(::bx::StringView const& _filePath);

    MCNAPI explicit FilePath(::bx::Dir::Enum _dir);

    MCNAPI void clear();
#endif

    MCNAPI char const* get() const;

#if defined(LL_PLAT_A)
    MCNAPI ::bx::StringView const getBaseName() const;

    MCNAPI ::bx::StringView const getExt() const;

    MCNAPI ::bx::StringView const getFileName() const;

    MCNAPI ::bx::StringView const getPath() const;

    MCNAPI bool isAbsolute() const;

    MCNAPI bool isEmpty() const;

    MCNAPI void join(::bx::StringView const& _str);

    MCNAPI void set(::bx::StringView const& _filePath);

    MCNAPI void set(::bx::Dir::Enum _dir);

    MCNAPI ::bx::FilePath& operator=(::bx::StringView const& _rhs);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    FilePath() = default;

    explicit FilePath(::bx::StringView const& _filePath);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(char const* _rhs);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::bx::StringView const& _filePath);

    MCNAPI void* $constructor(::bx::Dir::Enum _dir);
#endif
    // NOLINTEND
};

} // namespace bx
