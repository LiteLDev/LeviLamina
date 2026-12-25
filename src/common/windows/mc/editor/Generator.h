#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Editor { struct CoroutineStatus; }
// clang-format on

namespace Editor {

template <typename T0>
class Generator {};

template <>
class Generator<::Editor::CoroutineStatus> {
public:
    // Generator<Editor::CoroutineStatus> inner types declare
    // clang-format off
    class Iterator;
    class promise_type;
    // clang-format on

    // Generator<Editor::CoroutineStatus> inner types define
    using Handle = ::std::coroutine_handle<::Editor::Generator<::Editor::CoroutineStatus>::promise_type>;

    class Iterator {};

    class promise_type {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 40> mUnk8624c7;
        ::ll::UntypedStorage<8, 16> mUnk7b35eb;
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
    ::ll::UntypedStorage<8, 8> mUnkdbc0ab;
    ::ll::UntypedStorage<8, 8> mUnk97576c;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Generator() = default;

    Generator(::Editor::Generator<::Editor::CoroutineStatus> const&);

    Generator(::Editor::Generator<::Editor::CoroutineStatus>&&);

    explicit Generator(::std::coroutine_handle<::Editor::Generator<::Editor::CoroutineStatus>::promise_type>);

    ~Generator() = default;
    // NOLINTEND
};

} // namespace Editor
