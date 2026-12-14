#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace mce {

class Blob {
public:
    // Blob inner types declare
    // clang-format off
    struct Deleter;
    // clang-format on

    // Blob inner types define
    using const_iterator = uchar const*;

    using const_pointer = uchar const*;

#if !defined(LL_PLAT_A)
    using const_reference = uchar const&;
#endif

    using delete_function = void (*)(uchar*);

#if !defined(LL_PLAT_A)
    using difference_type = int64;
#endif

    using iterator = uchar*;

    using pointer = uchar*;

    using pointer_type = ::std::unique_ptr<uchar[], ::mce::Blob::Deleter>;

#if !defined(LL_PLAT_A)
    using reference = uchar&;
#endif

    using size_type = uint64;

    using value_type = uchar;

    struct Deleter {
    public:
        // member variables
        // NOLINTBEGIN
        void (*m_func)(uchar*);
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Deleter() = default;

        explicit Deleter(void (*)(uchar*));
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mBlob;
    uint64                      mSize;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI Blob();

    MCNAPI Blob(::mce::Blob&& rhs);
#endif

#if defined(LL_PLAT_C)
    MCAPI explicit Blob(uint64 size);
#endif

#if defined(LL_PLAT_A)
    MCNAPI explicit Blob(uint64 const size);
#endif

#if defined(LL_PLAT_C)
    MCNAPI Blob(uchar const* const ptr, uint64 size);
#endif

#if defined(LL_PLAT_A)
    MCNAPI Blob(uchar const* const ptr, uint64 const size);

    MCNAPI ~Blob();

    MCNAPI uchar const* cbegin() const;

    MCNAPI uchar* data();

    MCNAPI bool empty() const;

    MCNAPI void fillBlob(uchar const val);

    MCNAPI uchar* get();

    MCNAPI uchar const* get() const;

    MCNAPI ::gsl::span<uchar> getSpan();

    MCNAPI ::gsl::span<uchar const> getSpan() const;

    MCNAPI ::mce::Blob& operator=(::mce::Blob&& rhs);

    MCNAPI ::std::unique_ptr<uchar[], ::mce::Blob::Deleter> release();

    MCNAPI uint64 size() const;

    MCNAPI Blob(::std::unique_ptr<uchar[], ::mce::Blob::Deleter>&& ptr, uint64 const size);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Blob() = default;
#endif

    Blob(::mce::Blob const&) = default;

#if !defined(LL_PLAT_A)
    Blob(::mce::Blob&& rhs) = default;

    Blob(::std::unique_ptr<uchar[], ::mce::Blob::Deleter>&&, uint64 const);
#endif

#if defined(LL_PLAT_S)
    explicit Blob(uint64 const size);

    Blob(uchar const* const ptr, uint64 const size);
#endif

#if !defined(LL_PLAT_A)
    ~Blob() = default;
#endif

    ::mce::Blob& operator=(::mce::Blob const&) = default;

#if !defined(LL_PLAT_A)
    ::mce::Blob& operator=(::mce::Blob&& rhs) = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void defaultDeleter(uchar* ptr);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::mce::Blob&& rhs);
#endif

#if defined(LL_PLAT_C)
    MCAPI void* $constructor(uint64 size);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(uint64 const size);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(uchar const* const ptr, uint64 size);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(uchar const* const ptr, uint64 const size);

    MCNAPI void* $constructor(::std::unique_ptr<uchar[], ::mce::Blob::Deleter>&& ptr, uint64 const size);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace mce
