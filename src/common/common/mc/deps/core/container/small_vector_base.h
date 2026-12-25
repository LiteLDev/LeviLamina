#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/container/small_vector_header.h"
#include "mc/platform/brstd/flat_map.h"

// auto generated forward declare list
// clang-format off
class EntityId;
namespace Bedrock { template <typename T0, uint T1> class small_vector; }
namespace Puv::internal { struct PathElement; }
// clang-format on

namespace Bedrock {

template <typename T0>
class small_vector_base : public ::Bedrock::detail::small_vector_header {
public:
    // small_vector_base inner types declare
    // clang-format off
    class uninitialized_range_guard;
    class uninitialized_unique_ptr;
    // clang-format on

    // small_vector_base inner types define
#if !defined(LL_PLAT_A)
    using base = ::Bedrock::detail::small_vector_header;
#endif

    using const_iterator = T0 const*;

    using const_pointer = T0 const*;

    using const_reference = T0 const&;

    using const_reverse_iterator = ::std::reverse_iterator<T0 const*>;

#if !defined(LL_PLAT_A)
    using difference_type = int64;
#endif

    using iterator = T0*;

    using pointer = T0*;

    using reference = T0&;

    using reverse_iterator = ::std::reverse_iterator<T0*>;

    using size_type = uint;

    using value_type = T0;

    class uninitialized_range_guard {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnkdcd2ae;
        ::ll::UntypedStorage<8, 8> mUnk6341f7;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit uninitialized_range_guard(T0* const);

        ~uninitialized_range_guard() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        uninitialized_range_guard& operator=(uninitialized_range_guard const&);

        uninitialized_range_guard();
        // NOLINTEND
    };

    class uninitialized_unique_ptr : public ::ll::IndirectReturn<uninitialized_unique_ptr> {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnkb77da6;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        uninitialized_unique_ptr(typename ::Bedrock::small_vector_base<T0>::uninitialized_unique_ptr const&);

        explicit uninitialized_unique_ptr(T0* const);

        ~uninitialized_unique_ptr() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        uninitialized_unique_ptr();
        // NOLINTEND
    };

public:
    // special member functions without symbols
    // NOLINTBEGIN
    small_vector_base(::Bedrock::small_vector_base<T0> const&);

    small_vector_base(::Bedrock::small_vector_base<T0>&&);

    explicit small_vector_base(uint const);

    ~small_vector_base() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    small_vector_base();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void reserve(uint const amount);
#endif
    // NOLINTEND
};

template <>
class small_vector_base<::brstd::flat_map<
    ::EntityId,
    ::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>,
    ::std::less<::EntityId>,
    ::Bedrock::small_vector<::EntityId, 150>,
    ::Bedrock::small_vector<::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>, 150>>>
: public ::Bedrock::detail::small_vector_header {
public:
    // small_vector_base<brstd::flat_map<EntityId, std::chrono::duration<int64_t, std::ratio<1, 1000000000000000000>>,
    // std::less<EntityId>, Bedrock::small_vector<EntityId, 150>, Bedrock::small_vector<std::chrono::duration<int64_t,
    // std::ratio<1, 1000000000000000000>>, 150>>> inner types declare
    // clang-format off
    class uninitialized_range_guard;
    class uninitialized_unique_ptr;
    // clang-format on

    // small_vector_base<brstd::flat_map<EntityId, std::chrono::duration<int64_t, std::ratio<1, 1000000000000000000>>,
    // std::less<EntityId>, Bedrock::small_vector<EntityId, 150>, Bedrock::small_vector<std::chrono::duration<int64_t,
    // std::ratio<1, 1000000000000000000>>, 150>>> inner types define
#if !defined(LL_PLAT_A)
    using base = ::Bedrock::detail::small_vector_header;
#endif

    using const_iterator = ::brstd::flat_map<
        ::EntityId,
        ::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>,
        ::std::less<::EntityId>,
        ::Bedrock::small_vector<::EntityId, 150>,
        ::Bedrock::small_vector<::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>, 150>> const*;

    using const_pointer = ::brstd::flat_map<
        ::EntityId,
        ::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>,
        ::std::less<::EntityId>,
        ::Bedrock::small_vector<::EntityId, 150>,
        ::Bedrock::small_vector<::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>, 150>> const*;

    using const_reference = ::brstd::flat_map<
        ::EntityId,
        ::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>,
        ::std::less<::EntityId>,
        ::Bedrock::small_vector<::EntityId, 150>,
        ::Bedrock::small_vector<::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>, 150>> const&;

    using const_reverse_iterator = ::std::reverse_iterator<::brstd::flat_map<
        ::EntityId,
        ::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>,
        ::std::less<::EntityId>,
        ::Bedrock::small_vector<::EntityId, 150>,
        ::Bedrock::small_vector<::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>, 150>> const*>;

#if !defined(LL_PLAT_A)
    using difference_type = int64;
#endif

    using iterator = ::brstd::flat_map<
        ::EntityId,
        ::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>,
        ::std::less<::EntityId>,
        ::Bedrock::small_vector<::EntityId, 150>,
        ::Bedrock::small_vector<::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>, 150>>*;

    using pointer = ::brstd::flat_map<
        ::EntityId,
        ::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>,
        ::std::less<::EntityId>,
        ::Bedrock::small_vector<::EntityId, 150>,
        ::Bedrock::small_vector<::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>, 150>>*;

    using reference = ::brstd::flat_map<
        ::EntityId,
        ::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>,
        ::std::less<::EntityId>,
        ::Bedrock::small_vector<::EntityId, 150>,
        ::Bedrock::small_vector<::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>, 150>>&;

    using reverse_iterator = ::std::reverse_iterator<::brstd::flat_map<
        ::EntityId,
        ::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>,
        ::std::less<::EntityId>,
        ::Bedrock::small_vector<::EntityId, 150>,
        ::Bedrock::small_vector<::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>, 150>>*>;

    using size_type = uint;

    using value_type = ::brstd::flat_map<
        ::EntityId,
        ::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>,
        ::std::less<::EntityId>,
        ::Bedrock::small_vector<::EntityId, 150>,
        ::Bedrock::small_vector<::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>, 150>>;

    class uninitialized_range_guard {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnkdcd2ae;
        ::ll::UntypedStorage<8, 8> mUnk6341f7;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        MCNAPI ~uninitialized_range_guard();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit uninitialized_range_guard(
            ::brstd::flat_map<
                ::EntityId,
                ::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>,
                ::std::less<::EntityId>,
                ::Bedrock::small_vector<::EntityId, 150>,
                ::Bedrock::
                    small_vector<::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>, 150>>* const
        );

#if defined(LL_PLAT_S)
        ~uninitialized_range_guard() = default;
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_S)
        uninitialized_range_guard& operator=(uninitialized_range_guard const&);
        uninitialized_range_guard();
#endif

#if !defined(LL_PLAT_S)
        uninitialized_range_guard& operator=(uninitialized_range_guard const&);
        uninitialized_range_guard();
        uninitialized_range_guard(uninitialized_range_guard const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    class uninitialized_unique_ptr : public ::ll::IndirectReturn<uninitialized_unique_ptr> {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnkb77da6;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        uninitialized_unique_ptr(
            ::Bedrock::small_vector_base<::brstd::flat_map<
                ::EntityId,
                ::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>,
                ::std::less<::EntityId>,
                ::Bedrock::small_vector<::EntityId, 150>,
                ::Bedrock::small_vector<::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>, 150>>>::
                uninitialized_unique_ptr const&
        );

        explicit uninitialized_unique_ptr(
            ::brstd::flat_map<
                ::EntityId,
                ::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>,
                ::std::less<::EntityId>,
                ::Bedrock::small_vector<::EntityId, 150>,
                ::Bedrock::
                    small_vector<::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>, 150>>* const
        );

        ~uninitialized_unique_ptr() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        uninitialized_unique_ptr();
        // NOLINTEND
    };

public:
    // special member functions without symbols
    // NOLINTBEGIN
    small_vector_base(
        ::Bedrock::small_vector_base<::brstd::flat_map<
            ::EntityId,
            ::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>,
            ::std::less<::EntityId>,
            ::Bedrock::small_vector<::EntityId, 150>,
            ::Bedrock::small_vector<::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>, 150>>> const&
    );

    small_vector_base(
        ::Bedrock::small_vector_base<::brstd::flat_map<
            ::EntityId,
            ::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>,
            ::std::less<::EntityId>,
            ::Bedrock::small_vector<::EntityId, 150>,
            ::Bedrock::small_vector<::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>, 150>>>&&
    );

#if !defined(LL_PLAT_A)
    explicit small_vector_base(uint);
#endif

#if defined(LL_PLAT_A)
    explicit small_vector_base(uint const);
#endif

    ~small_vector_base() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    small_vector_base();
    // NOLINTEND
};

template <>
class small_vector_base<::std::string> : public ::Bedrock::detail::small_vector_header {
public:
    // small_vector_base<std::basic_string<char, std::char_traits<char>, std::allocator<char>>> inner types declare
    // clang-format off
    class uninitialized_range_guard;
    class uninitialized_unique_ptr;
    // clang-format on

    // small_vector_base<std::basic_string<char, std::char_traits<char>, std::allocator<char>>> inner types define
#if !defined(LL_PLAT_A)
    using base = ::Bedrock::detail::small_vector_header;
#endif

    using const_iterator = ::std::string const*;

    using const_pointer = ::std::string const*;

    using const_reference = ::std::string const&;

    using const_reverse_iterator = ::std::reverse_iterator<::std::string const*>;

#if !defined(LL_PLAT_A)
    using difference_type = int64;
#endif

    using iterator = ::std::string*;

    using pointer = ::std::string*;

    using reference = ::std::string&;

    using reverse_iterator = ::std::reverse_iterator<::std::string*>;

    using size_type = uint;

    using value_type = ::std::string;

    class uninitialized_range_guard {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnkdcd2ae;
        ::ll::UntypedStorage<8, 8> mUnk6341f7;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~uninitialized_range_guard();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit uninitialized_range_guard(::std::string* const);

#if defined(LL_PLAT_A)
        ~uninitialized_range_guard() = default;
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        uninitialized_range_guard& operator=(uninitialized_range_guard const&);
        uninitialized_range_guard();
        uninitialized_range_guard(uninitialized_range_guard const&);
#endif

#if defined(LL_PLAT_A)
        uninitialized_range_guard& operator=(uninitialized_range_guard const&);
        uninitialized_range_guard();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    class uninitialized_unique_ptr : public ::ll::IndirectReturn<uninitialized_unique_ptr> {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnkb77da6;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        uninitialized_unique_ptr(::Bedrock::small_vector_base<::std::string>::uninitialized_unique_ptr const&);

        explicit uninitialized_unique_ptr(::std::string* const);

        ~uninitialized_unique_ptr() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        uninitialized_unique_ptr();
        // NOLINTEND
    };

public:
    // special member functions without symbols
    // NOLINTBEGIN
    small_vector_base(::Bedrock::small_vector_base<::std::string> const&);

    small_vector_base(::Bedrock::small_vector_base<::std::string>&&);

#if !defined(LL_PLAT_A)
    explicit small_vector_base(uint);
#endif

#if defined(LL_PLAT_A)
    explicit small_vector_base(uint const);
#endif

    ~small_vector_base() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    small_vector_base();
    // NOLINTEND
};

template <>
class small_vector_base<::Puv::internal::PathElement> : public ::Bedrock::detail::small_vector_header {
public:
    // small_vector_base<Puv::internal::PathElement> inner types declare
    // clang-format off
    class uninitialized_range_guard;
    class uninitialized_unique_ptr;
    // clang-format on

    // small_vector_base<Puv::internal::PathElement> inner types define
#if !defined(LL_PLAT_A)
    using base = ::Bedrock::detail::small_vector_header;
#endif

    using const_iterator = ::Puv::internal::PathElement const*;

    using const_pointer = ::Puv::internal::PathElement const*;

    using const_reference = ::Puv::internal::PathElement const&;

    using const_reverse_iterator = ::std::reverse_iterator<::Puv::internal::PathElement const*>;

#if !defined(LL_PLAT_A)
    using difference_type = int64;
#endif

    using iterator = ::Puv::internal::PathElement*;

    using pointer = ::Puv::internal::PathElement*;

    using reference = ::Puv::internal::PathElement&;

    using reverse_iterator = ::std::reverse_iterator<::Puv::internal::PathElement*>;

    using size_type = uint;

    using value_type = ::Puv::internal::PathElement;

    class uninitialized_range_guard {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnkdcd2ae;
        ::ll::UntypedStorage<8, 8> mUnk6341f7;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit uninitialized_range_guard(::Puv::internal::PathElement* const);

        ~uninitialized_range_guard() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        uninitialized_range_guard& operator=(uninitialized_range_guard const&);
        uninitialized_range_guard();
        // NOLINTEND
    };

    class uninitialized_unique_ptr : public ::ll::IndirectReturn<uninitialized_unique_ptr> {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnkb77da6;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        uninitialized_unique_ptr(
            ::Bedrock::small_vector_base<::Puv::internal::PathElement>::uninitialized_unique_ptr const&
        );

        explicit uninitialized_unique_ptr(::Puv::internal::PathElement* const);

        ~uninitialized_unique_ptr() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        uninitialized_unique_ptr();
        // NOLINTEND
    };

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Bedrock::small_vector_base<::Puv::internal::PathElement>&
    operator=(::Bedrock::small_vector_base<::Puv::internal::PathElement>&& other);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    small_vector_base(::Bedrock::small_vector_base<::Puv::internal::PathElement> const&);

    small_vector_base(::Bedrock::small_vector_base<::Puv::internal::PathElement>&&);

#if !defined(LL_PLAT_A)
    explicit small_vector_base(uint);
#endif

#if defined(LL_PLAT_A)
    explicit small_vector_base(uint const);
#endif

    ~small_vector_base() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    small_vector_base();
    // NOLINTEND
};

} // namespace Bedrock
