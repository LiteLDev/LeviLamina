#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"

class BaseBlockLocationIterator {
public:
    // BaseBlockLocationIterator inner types define
#if !defined(LL_PLAT_A)
    using difference_type = int64;

    using iterator_category = ::std::input_iterator_tag;

    using pointer = ::BlockPos*;
#endif

    using reference = ::BlockPos;

#if !defined(LL_PLAT_A)
    using value_type = ::BlockPos;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::BlockPos mMin;
    ::BlockPos mMax;
    ::BlockPos mCurrent;
    bool       mDone;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~BaseBlockLocationIterator() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~BaseBlockLocationIterator();
#endif

    virtual bool operator==(::BaseBlockLocationIterator const& rhs) const;

    virtual bool operator!=(::BaseBlockLocationIterator const& rhs) const;

    virtual ::BaseBlockLocationIterator& operator++();

    virtual bool isValid() const = 0;

    virtual void _begin();

    virtual void _end();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BaseBlockLocationIterator(::BlockPos const& min, ::BlockPos const& max, bool begin);

    MCNAPI bool done() const;

    MCNAPI ::BlockPos operator*() const;

    MCNAPI void reset();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BaseBlockLocationIterator() = default;

    BaseBlockLocationIterator(::BaseBlockLocationIterator const&) = default;

#if !defined(LL_PLAT_A)
    BaseBlockLocationIterator(::BlockPos const& min, ::BlockPos const& max, bool begin);
#endif

    ::BaseBlockLocationIterator& operator=(::BaseBlockLocationIterator const&) = default;

    ::BaseBlockLocationIterator& operator=(::BaseBlockLocationIterator&&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::BlockPos const& min, ::BlockPos const& max, bool begin);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $operator_eq(::BaseBlockLocationIterator const& rhs) const;

    MCNAPI bool $operator_ne(::BaseBlockLocationIterator const& rhs) const;

    MCNAPI ::BaseBlockLocationIterator& $operator_inc();

    MCNAPI void $_begin();

    MCNAPI void $_end();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
