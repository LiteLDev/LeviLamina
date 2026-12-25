#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/external/bx/SeekerI.h"
#endif
#include "mc/external/bx/Whence.h"
#if defined(LL_PLAT_A)
#include "mc/external/bx/WriterI.h"
#endif
#include "mc/external/bx/WriterSeekerI.h"

// auto generated forward declare list
// clang-format off
namespace bx { class Error; }
namespace bx { struct MemoryBlockI; }
// clang-format on

namespace bx {

class MemoryWriter : public ::bx::WriterSeekerI {
public:
    // member variables
    // NOLINTBEGIN
    ::bx::MemoryBlockI* m_memBlock;
    uchar*              m_data;
    int64               m_pos;
    int64               m_top;
    int64               m_size;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual ~MemoryWriter() /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ~MemoryWriter() /*override*/ = default;
#endif

    virtual int64 seek(int64 _offset, ::bx::Whence::Enum _whence) /*override*/;

    virtual int write(void const* _data, int _size, ::bx::Error* _err) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit MemoryWriter(::bx::MemoryBlockI*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MemoryWriter();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI int64 $seek(int64 _offset, ::bx::Whence::Enum _whence);

    MCNAPI int $write(void const* _data, int _size, ::bx::Error* _err);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static void** $vftableForSeekerI();

    MCNAPI static void** $vftableForWriterI();
#endif
    // NOLINTEND
};

} // namespace bx
