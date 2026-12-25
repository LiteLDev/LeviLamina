#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_C)
#include "mc/external/bx/SeekerI.h"
#endif
#include "mc/external/bx/Whence.h"
#if defined(LL_PLAT_C)
#include "mc/external/bx/WriterI.h"
#endif
#include "mc/external/bx/WriterSeekerI.h"

// auto generated forward declare list
// clang-format off
namespace bx { class Error; }
// clang-format on

namespace bx {

class SizerWriter : public ::bx::WriterSeekerI {
public:
    // member variables
    // NOLINTBEGIN
    int64 m_pos;
    int64 m_top;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual ~SizerWriter() /*override*/ = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~SizerWriter() /*override*/;
#endif

    virtual int64 seek(int64 _offset, ::bx::Whence::Enum _whence) /*override*/;

    virtual int write(void const*, int _size, ::bx::Error* _err) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SizerWriter() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI int64 $seek(int64 _offset, ::bx::Whence::Enum _whence);

    MCNAPI int $write(void const*, int _size, ::bx::Error* _err);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForSeekerI();
#endif
    // NOLINTEND
};

} // namespace bx
