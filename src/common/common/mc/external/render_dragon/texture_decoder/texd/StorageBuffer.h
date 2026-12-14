#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace texd {

class StorageBuffer : public ::ll::IndirectReturn<StorageBuffer> {
public:
    // StorageBuffer inner types declare
    // clang-format off
    class Implementation;
    // clang-format on

    // StorageBuffer inner types define
    class Implementation {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::unique_ptr<uchar[]> mData;
        uint64                     mSize;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Implementation() = default;

        ~Implementation() = default;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::texd::StorageBuffer::Implementation> mImplementation;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI StorageBuffer();

    MCNAPI StorageBuffer(uchar const* data, uint64 size);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ~StorageBuffer();
#endif

#if defined(LL_PLAT_A)
    MCNAPI uchar const* data() const;

    MCNAPI ::texd::StorageBuffer& operator=(::texd::StorageBuffer&&);

    MCNAPI uint64 size() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    StorageBuffer() = default;
#endif

    StorageBuffer(::texd::StorageBuffer const&) = default;

    StorageBuffer(::texd::StorageBuffer&&) = default;

#if !defined(LL_PLAT_A)
    StorageBuffer(uchar const* data, uint64 size);
#endif

#if defined(LL_PLAT_S)
    ~StorageBuffer() = default;
#endif

    ::texd::StorageBuffer& operator=(::texd::StorageBuffer const&) = default;

#if !defined(LL_PLAT_A)
    ::texd::StorageBuffer& operator=(::texd::StorageBuffer&&) = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(uchar const* data, uint64 size);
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

} // namespace texd
