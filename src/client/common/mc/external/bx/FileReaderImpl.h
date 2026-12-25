#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_C)
#include "mc/external/bx/CloserI.h"
#endif
#include "mc/external/bx/FileReaderI.h"
#if defined(LL_PLAT_C)
#include "mc/external/bx/ReaderI.h"
#include "mc/external/bx/ReaderOpenI.h"
#include "mc/external/bx/ReaderSeekerI.h"
#include "mc/external/bx/SeekerI.h"
#endif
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

class FileReaderImpl : public ::bx::FileReaderI {
public:
    // member variables
    // NOLINTBEGIN
    LL_PLATVAL_SC(::__sFILE, ::_iobuf) * m_file;
    bool m_open;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual ~FileReaderImpl() /*override*/ = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~FileReaderImpl() /*override*/;
#endif

    virtual bool open(::bx::FilePath const& _filePath, ::bx::Error* _err) /*override*/;

    virtual void close() /*override*/;

    virtual int64 seek(int64 _offset, ::bx::Whence::Enum _whence) /*override*/;

    virtual int read(void* _data, int _size, ::bx::Error* _err) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit FileReaderImpl(::_iobuf*);
#endif

#if defined(LL_PLAT_A)
    explicit FileReaderImpl(::__sFILE*);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FileReaderImpl();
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
    MCNAPI bool $open(::bx::FilePath const& _filePath, ::bx::Error* _err);

    MCNAPI void $close();

    MCNAPI int64 $seek(int64 _offset, ::bx::Whence::Enum _whence);

    MCNAPI int $read(void* _data, int _size, ::bx::Error* _err);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForCloserI();

    MCNAPI static void** $vftableForReaderSeekerI();

    MCNAPI static void** $vftableForSeekerI();
#endif
    // NOLINTEND
};

} // namespace bx
