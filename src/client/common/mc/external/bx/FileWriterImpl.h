#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/bx/FileWriterI.h"
#include "mc/external/bx/Whence.h"

// auto generated forward declare list
// clang-format off
namespace bx { class Error; }
namespace bx { class FilePath; }
#if defined(LL_PLAT_A)
struct __sFILE;
#endif
#if defined(LL_PLAT_C)
struct _iobuf;
#endif
// clang-format on

namespace bx {

class FileWriterImpl : public ::bx::FileWriterI {
public:
    // member variables
    // NOLINTBEGIN
    LL_PLATVAL_SC(::__sFILE, ::_iobuf) * m_file;
    bool m_open;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~FileWriterImpl() /*override*/;

    virtual bool open(::bx::FilePath const& _filePath, bool _append, ::bx::Error* _err) /*override*/;

    virtual void close() /*override*/;

    virtual int64 seek(int64 _offset, ::bx::Whence::Enum _whence) /*override*/;

    virtual int write(void const* _data, int _size, ::bx::Error* _err) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit FileWriterImpl(::_iobuf*);
#endif

#if defined(LL_PLAT_A)
    explicit FileWriterImpl(::__sFILE*);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FileWriterImpl();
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
    MCNAPI bool $open(::bx::FilePath const& _filePath, bool _append, ::bx::Error* _err);

    MCNAPI void $close();

    MCNAPI int64 $seek(int64 _offset, ::bx::Whence::Enum _whence);

    MCNAPI int $write(void const* _data, int _size, ::bx::Error* _err);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftableForCloserI();

    MCNAPI static void** $vftableForSeekerI();

#if defined(LL_PLAT_C)
    MCNAPI static void** $vftableForWriterI();

    MCNAPI static void** $vftableForWriterOpenI();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForWriterSeekerI();
#endif
    // NOLINTEND
};

} // namespace bx
