#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Threading { template <typename T0> class UniqueLock; }
namespace Core { class FileOpenMode; }
namespace Core { class FileSystemImpl; }
namespace Core { class Result; }
namespace Core { template <typename T0> class PathBuffer; }
// clang-format on

namespace Core {

class FileImpl {
public:
    // FileImpl inner types declare
    // clang-format off
    struct WriteBufferInfo;
    // clang-format on

    // FileImpl inner types define
    using WriteLockType = ::Bedrock::Threading::UniqueLock<::std::recursive_mutex>;

    using WriteMutexType = ::std::recursive_mutex;

    struct WriteBufferInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>                                       mUnk9b22d3;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnkc95d28;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        WriteBufferInfo& operator=(WriteBufferInfo const&);
        WriteBufferInfo();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 2> mUnk809ff1;
    ::ll::UntypedStorage<8, 8> mUnk2e5118;
    ::ll::UntypedStorage<8, 8> mUnkc6c344;
    ::ll::UntypedStorage<1, 1> mUnk1f6afd;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~FileImpl();

    virtual ::Core::PathBuffer<::std::string> _getPath() const = 0;

    virtual uint64 _getBlockSize() const = 0;

    virtual bool _isOpen() = 0;

    virtual ::Core::Result _close() = 0;

    virtual ::Core::Result _read(void* buf, uint64 numBytes, uint64* pNumBytesRead) = 0;

    virtual ::Core::Result _readExactly(void* buf, uint64 numBytes) = 0;

    virtual ::Core::Result _skip(uint64 numBytes) = 0;

    virtual ::Core::Result _readAtPosition(uint64 position, void* buf, uint64 numBytes, uint64* pNumBytesRead) = 0;

    virtual ::Core::Result _getPosition(uint64* pSizeOut) = 0;

    virtual ::Core::Result _setPosition(uint64 position) = 0;

    virtual ::Core::Result _write(void const* buf, uint64 numBytes) = 0;

    virtual ::Core::Result _flush() = 0;

    virtual ::Core::Result _flushToOS();

    virtual ::Core::Result _getSize(uint64* pSizeOut) = 0;

    virtual ::Core::Result _getRemainingSize(uint64* pSizeOut) = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI FileImpl(::Core::FileSystemImpl* pTransaction, ::Core::FileOpenMode openMode);

#if !defined(LL_PLAT_A)
    MCNAPI ::Bedrock::Threading::UniqueLock<::std::recursive_mutex> _lockIfWriteBuffered(bool flushBuffer);
#endif

    MCNAPI ::Core::Result _writeOperation(::Core::Result&& result, uint64 numBytesWritten);

#if defined(LL_PLAT_A)
    MCNAPI ::Core::Result close();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void detachFromTransaction();
#endif

    MCNAPI ::Core::Result flush();

#if defined(LL_PLAT_A)
    MCNAPI uint64 getBlockSize() const;

    MCNAPI ::Core::PathBuffer<::std::string> getPath() const;

    MCNAPI ::Core::Result getPosition(uint64* pPosition);

    MCNAPI ::Core::Result getRemainingSize(uint64* pSize);

    MCNAPI ::Core::Result getSize(uint64* pSize);

    MCNAPI bool isOpen();
#endif

    MCNAPI ::Core::Result read(void* buf, uint64 numBytes, uint64* pNumBytesRead);

    MCNAPI ::Core::Result readAtPosition(uint64 position, void* pBuf, uint64 numBytes, uint64* pNumBytesRead);

    MCNAPI ::Core::Result readExactly(void* buf, uint64 numBytes);

#if defined(LL_PLAT_A)
    MCNAPI ::Core::Result setPosition(uint64 position);

    MCNAPI ::Core::Result skip(uint64 numBytes);
#endif

    MCNAPI ::Core::Result write(void const* pBuf, uint64 numBytes);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FileImpl(::Core::FileImpl const&) = default;

    ::Core::FileImpl& operator=(::Core::FileImpl const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FileImpl();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static uint64 getNumFiles();
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::vector<::Core::FileImpl*>& sAllFiles();

    MCNAPI static ::std::mutex& sAllFilesLock();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Core::FileSystemImpl* pTransaction, ::Core::FileOpenMode openMode);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Core::Result $_flushToOS();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Core
