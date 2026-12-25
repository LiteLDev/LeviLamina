#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace absl {

template <typename T0, uint64 T1, typename T2>
class FixedArray {};

#if !defined(LL_PLAT_A)
template <>
class FixedArray<char, (uint64)-1, ::std::allocator<char>> {
public:
    // FixedArray<char, -1, std::allocator<char>> inner types declare
    // clang-format off
    class EmptyInlinedStorage;
    class NonEmptyInlinedStorage;
    class Storage;
    // clang-format on

    // FixedArray<char, -1, std::allocator<char>> inner types define
    using AllocatorTraits = ::std::allocator_traits<::std::allocator<char>>;

    using InlinedStorage = ::absl::FixedArray<char, (uint64)-1, ::std::allocator<char>>::NonEmptyInlinedStorage;

    using StorageElement = char;

    using allocator_type = ::std::allocator<char>;

    using const_iterator = char const*;

    using const_pointer = char const*;

    using const_reference = char const&;

    using const_reverse_iterator = ::std::reverse_iterator<char const*>;

    using difference_type = int64;

    using iterator = char*;

    using pointer = char*;

    using reference = char&;

    using reverse_iterator = ::std::reverse_iterator<char*>;

    using size_type = uint64;

    using value_type = char;

    class EmptyInlinedStorage {};

    class NonEmptyInlinedStorage {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 256> mUnk78aa77;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        NonEmptyInlinedStorage& operator=(NonEmptyInlinedStorage const&);
        NonEmptyInlinedStorage();
        // NOLINTEND
    };

    class Storage : public ::absl::FixedArray<char, (uint64)-1, ::std::allocator<char>>::NonEmptyInlinedStorage {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk3a2ed2;
        ::ll::UntypedStorage<8, 8> mUnkbd9b93;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Storage(uint64, ::std::allocator<char> const&);

        ~Storage() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Storage& operator=(Storage const&);
        Storage();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 272> mUnkc01fe3;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FixedArray(::absl::FixedArray<char, (uint64)-1, ::std::allocator<char>> const&);

    FixedArray(::absl::FixedArray<char, (uint64)-1, ::std::allocator<char>> const&, ::std::allocator<char> const&);

    FixedArray(::absl::FixedArray<char, (uint64)-1, ::std::allocator<char>>&&);

    FixedArray(::absl::FixedArray<char, (uint64)-1, ::std::allocator<char>>&&, ::std::allocator<char> const&);

    FixedArray(::std::initializer_list<char>, ::std::allocator<char> const&);

    FixedArray(uint64, char const&, ::std::allocator<char> const&);

    FixedArray(uint64, ::std::allocator<char> const&);

    ~FixedArray() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FixedArray();
    // NOLINTEND
};
#endif

} // namespace absl
