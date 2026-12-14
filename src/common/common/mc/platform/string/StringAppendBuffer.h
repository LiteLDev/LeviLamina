#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock {

class StringAppendBuffer : public ::std::streambuf {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkbbd38b;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual int overflow(int c);

    virtual int64 xsputn(char const* s, int64 n);

    virtual ~StringAppendBuffer() = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit StringAppendBuffer(::std::string&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StringAppendBuffer& operator=(StringAppendBuffer const&);
    StringAppendBuffer();
    StringAppendBuffer(StringAppendBuffer const&);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI int $overflow(int c);

    MCNAPI int64 $xsputn(char const* s, int64 n);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace Bedrock
