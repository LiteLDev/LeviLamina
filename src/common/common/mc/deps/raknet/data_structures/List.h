#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace DataStructures { template <typename T0> struct RangeNode; }
namespace RakNet { class RakNetSocket2; }
namespace RakNet { class RakString; }
namespace RakNet { struct uint24_t; }
// clang-format on

namespace DataStructures {

template <typename T0>
class List {
public:
    // member variables
    // NOLINTBEGIN
    T0*  listArray;
    uint list_size;
    uint allocation_size;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    List() = default;

    List(::DataStructures::List<T0> const&);

    ~List() = default;
    // NOLINTEND
};

template <>
class List<::RakNet::RakString> {
public:
    // member variables
    // NOLINTBEGIN
    ::RakNet::RakString* listArray;
    uint                 list_size;
    uint                 allocation_size;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~List();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    List() = default;

    List(::DataStructures::List<::RakNet::RakString> const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class List<::std::shared_ptr<::RakNet::RakNetSocket2>> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::RakNet::RakNetSocket2>* listArray;
    uint                                        list_size;
    uint                                        allocation_size;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~List();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    List() = default;

    List(::DataStructures::List<::std::shared_ptr<::RakNet::RakNetSocket2>> const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class List<::DataStructures::RangeNode<::RakNet::uint24_t>> {
public:
    // member variables
    // NOLINTBEGIN
    ::DataStructures::RangeNode<::RakNet::uint24_t>* listArray;
    uint                                             list_size;
    uint                                             allocation_size;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void
    Insert(::DataStructures::RangeNode<::RakNet::uint24_t> const& input, uint position, char const* file, uint line);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    List() = default;

    List(::DataStructures::List<::DataStructures::RangeNode<::RakNet::uint24_t>> const&);

    ~List() = default;
    // NOLINTEND
};

template <>
class List<uint> {
public:
    // member variables
    // NOLINTBEGIN
    uint* listArray;
    uint  list_size;
    uint  allocation_size;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    List() = default;

    List(::DataStructures::List<uint> const&);

    ~List() = default;
    // NOLINTEND
};

} // namespace DataStructures
