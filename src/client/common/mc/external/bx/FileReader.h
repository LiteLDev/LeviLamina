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
// clang-format on

namespace bx {

class FileReader : public ::bx::FileReaderI {
public:
    // member variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    uchar m_internal[64];
#endif
#if defined(LL_PLAT_A)
    alignas(16) uchar m_internal[64];
#endif
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual ~FileReader() /*override*/ = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~FileReader() /*override*/;
#endif

    virtual bool open(::bx::FilePath const& _filePath, ::bx::Error* _err) /*override*/;

    virtual void close() /*override*/;

    virtual int64 seek(int64 _offset, ::bx::Whence::Enum _whence) /*override*/;

    virtual int read(void* _data, int _size, ::bx::Error* _err) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI FileReader();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    FileReader() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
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
