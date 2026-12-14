#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_C)
#include "mc/external/bx/CloserI.h"
#endif
#include "mc/external/bx/FileWriterI.h"
#if defined(LL_PLAT_C)
#include "mc/external/bx/SeekerI.h"
#endif
#include "mc/external/bx/Whence.h"
#if defined(LL_PLAT_C)
#include "mc/external/bx/WriterI.h"
#include "mc/external/bx/WriterOpenI.h"
#include "mc/external/bx/WriterSeekerI.h"
#endif

// auto generated forward declare list
// clang-format off
namespace bx { class Error; }
namespace bx { class FilePath; }
// clang-format on

namespace bx {

class NoopWriterImpl : public ::bx::FileWriterI {
public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual ~NoopWriterImpl() /*override*/ = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~NoopWriterImpl() /*override*/;
#endif

    virtual bool open(::bx::FilePath const& _filePath, bool _append, ::bx::Error* _err) /*override*/;

    virtual void close() /*override*/;

    virtual int64 seek(int64 _offset, ::bx::Whence::Enum _whence) /*override*/;

    virtual int write(void const* _data, int _size, ::bx::Error* _err) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit NoopWriterImpl(void*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NoopWriterImpl();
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
#if defined(LL_PLAT_A)
    MCNAPI bool $open(::bx::FilePath const& _filePath, bool _append, ::bx::Error* _err);

    MCNAPI void $close();

    MCNAPI int64 $seek(int64 _offset, ::bx::Whence::Enum _whence);

    MCNAPI int $write(void const* _data, int _size, ::bx::Error* _err);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForCloserI();

    MCNAPI static void** $vftableForSeekerI();

    MCNAPI static void** $vftableForWriterSeekerI();
#endif
    // NOLINTEND
};

} // namespace bx
