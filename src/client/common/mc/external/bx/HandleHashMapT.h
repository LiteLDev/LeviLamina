#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bx {

template <uint T0, typename T1>
class HandleHashMapT {};

template <>
class HandleHashMapT<1024, uint> {
public:
    // HandleHashMapT<1024, uint32_t> inner types declare
    // clang-format off
    struct Iterator;
    // clang-format on

    // HandleHashMapT<1024, uint32_t> inner types define
    struct Iterator {};

public:
    // member variables
    // NOLINTBEGIN
    uint   m_maxCapacity;
    uint   m_numElements;
    uint   m_key[1024];
    ushort m_handle[1024];
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    HandleHashMapT() = default;

    ~HandleHashMapT() = default;
    // NOLINTEND
};

template <>
class HandleHashMapT<128, uint> {
public:
    // HandleHashMapT<128, uint32_t> inner types declare
    // clang-format off
    struct Iterator;
    // clang-format on

    // HandleHashMapT<128, uint32_t> inner types define
    struct Iterator {};

public:
    // member variables
    // NOLINTBEGIN
    uint   m_maxCapacity;
    uint   m_numElements;
    uint   m_key[128];
    ushort m_handle[128];
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    HandleHashMapT() = default;

    ~HandleHashMapT() = default;
    // NOLINTEND
};

template <>
class HandleHashMapT<4096, uint> {
public:
    // HandleHashMapT<4096, uint32_t> inner types declare
    // clang-format off
    struct Iterator;
    // clang-format on

    // HandleHashMapT<4096, uint32_t> inner types define
    struct Iterator {};

public:
    // member variables
    // NOLINTBEGIN
    uint   m_maxCapacity;
    uint   m_numElements;
    uint   m_key[4096];
    ushort m_handle[4096];
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    HandleHashMapT() = default;

    ~HandleHashMapT() = default;
    // NOLINTEND
};

template <>
class HandleHashMapT<8192, uint> {
public:
    // HandleHashMapT<8192, uint32_t> inner types declare
    // clang-format off
    struct Iterator;
    // clang-format on

    // HandleHashMapT<8192, uint32_t> inner types define
    struct Iterator {};

public:
    // member variables
    // NOLINTBEGIN
    uint   m_maxCapacity;
    uint   m_numElements;
    uint   m_key[8192];
    ushort m_handle[8192];
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    HandleHashMapT() = default;

    ~HandleHashMapT() = default;
    // NOLINTEND
};

} // namespace bx
