#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class DelayRequest;
struct FileChunk;
// clang-format on

template <typename T0, typename T1>
class MovePriorityQueue {};

template <>
class MovePriorityQueue<::DelayRequest, ::std::greater<::DelayRequest>> {
public:
    // MovePriorityQueue<DelayRequest, std::greater<DelayRequest>> inner types define
    using Base = ::std::vector<::DelayRequest>;

#if !defined(LL_PLAT_A)
    using const_iterator = ::std::_Vector_const_iterator<::std::_Vector_val<::std::_Simple_types<::DelayRequest>>>;
#endif
#if defined(LL_PLAT_A)
    using const_iterator = ::std::__wrap_iter<::DelayRequest const*>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnke84657;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::DelayRequest pop();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MovePriorityQueue& operator=(MovePriorityQueue const&);
    MovePriorityQueue();
#endif
    // NOLINTEND
};

template <>
class MovePriorityQueue<::FileChunk, ::std::less<::FileChunk>> {
public:
    // MovePriorityQueue<FileChunk, std::less<FileChunk>> inner types define
    using Base = ::std::vector<::FileChunk>;

#if !defined(LL_PLAT_A)
    using const_iterator = ::std::_Vector_const_iterator<::std::_Vector_val<::std::_Simple_types<::FileChunk>>>;
#endif
#if defined(LL_PLAT_A)
    using const_iterator = ::std::__wrap_iter<::FileChunk const*>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnke84657;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ::FileChunk pop();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MovePriorityQueue& operator=(MovePriorityQueue const&);
    MovePriorityQueue();
#endif
    // NOLINTEND
};
