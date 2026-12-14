#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Poi { struct BlockRelPos; }
namespace Poi { struct Record; }
// clang-format on

namespace Poi::detail {

struct Container {
public:
    // Container inner types declare
    // clang-format off
    struct QueryIterator;
    // clang-format on

    // Container inner types define
#if !defined(LL_PLAT_A)
    using const_iterator = ::std::_Vector_const_iterator<
        ::std::_Vector_val<::std::_Simple_types<::std::pair<::Poi::BlockRelPos, ::Poi::Record>>>>;
#endif
#if defined(LL_PLAT_A)
    using const_iterator = ::std::__wrap_iter<::std::pair<::Poi::BlockRelPos, ::Poi::Record> const*>;
#endif

#if !defined(LL_PLAT_A)
    using const_reference = ::std::pair<::Poi::BlockRelPos, ::Poi::Record> const&;

    using difference_type = int64;
#endif

#if !defined(LL_PLAT_A)
    using iterator = ::std::_Vector_iterator<
        ::std::_Vector_val<::std::_Simple_types<::std::pair<::Poi::BlockRelPos, ::Poi::Record>>>>;
#endif
#if defined(LL_PLAT_A)
    using iterator = ::std::__wrap_iter<::std::pair<::Poi::BlockRelPos, ::Poi::Record>*>;
#endif

    using key_type = ::Poi::BlockRelPos;

    using mapped_type = ::Poi::Record;

#if !defined(LL_PLAT_A)
    using pointer = ::std::pair<::Poi::BlockRelPos, ::Poi::Record>*;
#endif

    using query_iterator = ::Poi::detail::Container::QueryIterator;

    using reference = ::std::pair<::Poi::BlockRelPos, ::Poi::Record>&;

    using value_type = ::std::pair<::Poi::BlockRelPos, ::Poi::Record>;

    struct QueryIterator : public ::std::ranges::view_interface<::Poi::detail::Container::QueryIterator> {
    public:
        // QueryIterator inner types define
        using Predicate = ::std::function<bool(::std::pair<::Poi::BlockRelPos, ::Poi::Record> const&)>;

        using difference_type = int64;

        using value_type = ::std::pair<::Poi::BlockRelPos, ::Poi::Record>;

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>                                        LL_PLATVAL_CA(mUnk699b66, mUnkd04e72);
        ::ll::UntypedStorage<8, 8>                                        LL_PLATVAL_CA(mUnk68aae4, mUnk2f5a6e);
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkf86bdf;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI QueryIterator(::Poi::detail::Container::QueryIterator const&);

        MCNAPI ::std::pair<::Poi::BlockRelPos, ::Poi::Record> const& operator*() const;

        MCNAPI ::Poi::detail::Container::QueryIterator& operator++();

        MCNAPI ::Poi::detail::Container::QueryIterator& operator=(::Poi::detail::Container::QueryIterator const&);

        MCNAPI bool operator==(::Poi::detail::Container::QueryIterator const& o) const;
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        QueryIterator() = default;

#if !defined(LL_PLAT_A)
        QueryIterator(
            ::std::_Vector_const_iterator<
                ::std::_Vector_val<::std::_Simple_types<::std::pair<::Poi::BlockRelPos, ::Poi::Record>>>>,
            ::std::_Vector_const_iterator<
                ::std::_Vector_val<::std::_Simple_types<::std::pair<::Poi::BlockRelPos, ::Poi::Record>>>>,
            ::std::function<bool(::std::pair<::Poi::BlockRelPos, ::Poi::Record> const&)>&&
        );

        QueryIterator(::Poi::detail::Container::QueryIterator const&) = default;

        ::Poi::detail::Container::QueryIterator& operator=(::Poi::detail::Container::QueryIterator const&) = default;
#endif

#if defined(LL_PLAT_A)
        QueryIterator(
            ::std::__wrap_iter<::std::pair<::Poi::BlockRelPos, ::Poi::Record> const*>,
            ::std::__wrap_iter<::std::pair<::Poi::BlockRelPos, ::Poi::Record> const*>,
            ::std::function<bool(::std::pair<::Poi::BlockRelPos, ::Poi::Record> const&)>&&
        );
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(::Poi::detail::Container::QueryIterator const&);
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnka836a6;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::std::pair<::Poi::BlockRelPos, ::Poi::Record>& emplace(::Poi::BlockRelPos pos, ::Poi::Record mapped);

    MCNAPI ::Poi::detail::Container::QueryIterator qbegin(::Poi::BlockRelPos min, ::Poi::BlockRelPos max) const;

    MCNAPI ::Poi::detail::Container::QueryIterator qend() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Container& operator=(Container const&);
    Container();
#endif
    // NOLINTEND
};

} // namespace Poi::detail
