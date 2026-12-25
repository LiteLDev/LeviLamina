#pragma once

#include "mc/_HeaderOutputPredefine.h"

template <typename T0, typename T1>
class BidirectionalUnorderedMap {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnkef96f7;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk44b557;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~BidirectionalUnorderedMap();

    MCNAPI bool emplace(T0 const& key, T1 const& value);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BidirectionalUnorderedMap() = default;

    explicit BidirectionalUnorderedMap(::std::initializer_list<::std::pair<T0, T1>> const&);

    explicit BidirectionalUnorderedMap(::std::unordered_map<T0, T1> const&);

    explicit BidirectionalUnorderedMap(::std::unordered_map<T1, T0> const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BidirectionalUnorderedMap& operator=(BidirectionalUnorderedMap const&);

    BidirectionalUnorderedMap(BidirectionalUnorderedMap const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class BidirectionalUnorderedMap<uint64, ::std::string> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnkef96f7;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk44b557;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~BidirectionalUnorderedMap();

    MCNAPI bool emplace(::std::string const& key, uint64 const& value);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BidirectionalUnorderedMap() = default;

    explicit BidirectionalUnorderedMap(::std::initializer_list<::std::pair<uint64, ::std::string>> const&);

    explicit BidirectionalUnorderedMap(::std::unordered_map<::std::string, uint64> const&);

    explicit BidirectionalUnorderedMap(::std::unordered_map<uint64, ::std::string> const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BidirectionalUnorderedMap& operator=(BidirectionalUnorderedMap const&);
    BidirectionalUnorderedMap(BidirectionalUnorderedMap const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
