#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/bx/HandleAlloc.h"

namespace bx {

template <ushort T0>
class HandleAllocT {};

#if defined(LL_PLAT_C)
template <>
class HandleAllocT<1024> : public ::bx::HandleAlloc {
public:
    // member variables
    // NOLINTBEGIN
    ushort m_padding[2048];
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    HandleAllocT() = default;

    ~HandleAllocT() = default;
    // NOLINTEND
};
#endif

template <>
class HandleAllocT<128> : public ::bx::HandleAlloc {
public:
    // member variables
    // NOLINTBEGIN
    ushort m_padding[256];
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    HandleAllocT() = default;

    ~HandleAllocT() = default;
    // NOLINTEND
};

template <>
class HandleAllocT<2048> : public ::bx::HandleAlloc {
public:
    // member variables
    // NOLINTBEGIN
    ushort m_padding[4096];
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    HandleAllocT() = default;

    ~HandleAllocT() = default;
    // NOLINTEND
};

template <>
class HandleAllocT<256> : public ::bx::HandleAlloc {
public:
    // member variables
    // NOLINTBEGIN
    ushort m_padding[512];
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    HandleAllocT() = default;

    ~HandleAllocT() = default;
    // NOLINTEND
};

template <>
class HandleAllocT<32768> : public ::bx::HandleAlloc {
public:
    // member variables
    // NOLINTBEGIN
    ushort m_padding[65536];
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    HandleAllocT() = default;

    ~HandleAllocT() = default;
    // NOLINTEND
};

template <>
class HandleAllocT<4096> : public ::bx::HandleAlloc {
public:
    // member variables
    // NOLINTBEGIN
    ushort m_padding[8192];
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    HandleAllocT() = default;

    ~HandleAllocT() = default;
    // NOLINTEND
};

template <>
class HandleAllocT<512> : public ::bx::HandleAlloc {
public:
    // member variables
    // NOLINTBEGIN
    ushort m_padding[1024];
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    HandleAllocT() = default;

    ~HandleAllocT() = default;
    // NOLINTEND
};

template <>
class HandleAllocT<64> : public ::bx::HandleAlloc {
public:
    // member variables
    // NOLINTBEGIN
    ushort m_padding[128];
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    HandleAllocT() = default;

    ~HandleAllocT() = default;
    // NOLINTEND
};

#if defined(LL_PLAT_A)
template <>
class HandleAllocT<16384> : public ::bx::HandleAlloc {
public:
    // member variables
    // NOLINTBEGIN
    ushort m_padding[32768];
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    HandleAllocT() = default;

    ~HandleAllocT() = default;
    // NOLINTEND
};
#endif

} // namespace bx
