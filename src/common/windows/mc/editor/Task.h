#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/ReturnBase.h"
#include "mc/editor/YieldBase.h"

// auto generated forward declare list
// clang-format off
namespace Editor { struct CoroutineStatus; }
// clang-format on

namespace Editor {

template <typename T0, typename T1>
class Task {};

template <>
class Task<void, ::Editor::CoroutineStatus> {
public:
    // Task<void, Editor::CoroutineStatus> inner types declare
    // clang-format off
    class promise_type;
    // clang-format on

    // Task<void, Editor::CoroutineStatus> inner types define
    using Handle = ::std::coroutine_handle<::Editor::Task<void, ::Editor::CoroutineStatus>::promise_type>;

    class promise_type : public ::Editor::detail::ReturnBase<void>,
                         public ::Editor::detail::YieldBase<::Editor::CoroutineStatus> {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 16> mUnkb51689;
        ::ll::UntypedStorage<8, 64> mUnk6f394d;
        ::ll::UntypedStorage<8, 64> mUnke8a391;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI void unhandled_exception();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        promise_type& operator=(promise_type const&);
        promise_type();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk961161;
    ::ll::UntypedStorage<8, 8> mUnke2714b;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI bool advance();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Task() = default;

    Task(::Editor::Task<void, ::Editor::CoroutineStatus> const&);

    Task(::Editor::Task<void, ::Editor::CoroutineStatus>&&);

    explicit Task(::std::coroutine_handle<::Editor::Task<void, ::Editor::CoroutineStatus>::promise_type>);

    ~Task() = default;
    // NOLINTEND
};

} // namespace Editor
