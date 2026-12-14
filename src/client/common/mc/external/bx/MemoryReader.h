#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/bx/ReaderSeekerI.h"
#include "mc/external/bx/Whence.h"

// auto generated forward declare list
// clang-format off
namespace bx { class Error; }
// clang-format on

namespace bx {

class MemoryReader : public ::bx::ReaderSeekerI {
public:
    // member variables
    // NOLINTBEGIN
    uchar const* m_data;
    int64        m_pos;
    int64        m_top;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MemoryReader() /*override*/;

    virtual int64 seek(int64 _offset, ::bx::Whence::Enum _whence) /*override*/;

    virtual int read(void* _data, int _size, ::bx::Error* _err) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MemoryReader(void const*, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MemoryReader();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI int64 $seek(int64 _offset, ::bx::Whence::Enum _whence);

    MCNAPI int $read(void* _data, int _size, ::bx::Error* _err);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static void** $vftableForReaderI();
#endif

    MCNAPI static void** $vftableForSeekerI();

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace bx
