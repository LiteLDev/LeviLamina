#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
struct _Mbstatet;
#endif
// clang-format on

namespace Core {

class FileStdStreamBuf : public ::std::streambuf {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk556e6f;
    ::ll::UntypedStorage<1, 2>  mUnkedda4b;
    ::ll::UntypedStorage<8, 24> mUnk5f3c4a;
    ::ll::UntypedStorage<8, 8>  mUnk892e32;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~FileStdStreamBuf();

    virtual int underflow();

    virtual int overflow(int c);

#if !defined(LL_PLAT_A)
    virtual ::std::fpos<::_Mbstatet> seekoff(int64 off, int way, int);

    virtual ::std::fpos<::_Mbstatet> seekpos(::std::fpos<::_Mbstatet> pos, int);
#endif

#if defined(LL_PLAT_A)
    virtual void __unk_vfn_3();

    virtual void __unk_vfn_4();
#endif

    virtual int sync();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI int _flushoutput(bool syncToStorage);

#if defined(LL_PLAT_A)
    MCNAPI void close();

    MCNAPI bool isOpen() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FileStdStreamBuf(::Core::FileStdStreamBuf const&) = default;

#if !defined(LL_PLAT_A)
    explicit FileStdStreamBuf(uint64);
#endif

#if defined(LL_PLAT_A)
    explicit FileStdStreamBuf(uint64 const);
#endif

    ::Core::FileStdStreamBuf& operator=(::Core::FileStdStreamBuf const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FileStdStreamBuf();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI int $underflow();

    MCNAPI int $overflow(int c);

#if !defined(LL_PLAT_A)
    MCNAPI ::std::fpos<::_Mbstatet> $seekoff(int64 off, int way, int);

    MCNAPI ::std::fpos<::_Mbstatet> $seekpos(::std::fpos<::_Mbstatet> pos, int);
#endif

    MCNAPI int $sync();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace Core
