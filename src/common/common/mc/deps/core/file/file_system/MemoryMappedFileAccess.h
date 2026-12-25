#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/file_system/IFileAccess.h"
#include "mc/deps/core/file/file_system/IFileReadAccess.h"
#include "mc/deps/core/file/file_system/IFileWriteAccess.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class FileAccessTransforms;
namespace Core { class PathView; }
// clang-format on

class MemoryMappedFileAccess : public ::IFileAccess {
public:
    // MemoryMappedFileAccess inner types declare
    // clang-format off
    class MemoryMappedFileReadAccess;
    class MemoryMappedFileWriteAccess;
    struct StreamDetails;
    struct StreamHandle;
    // clang-format on

    // MemoryMappedFileAccess inner types define
    class MemoryMappedFileReadAccess : public ::IFileReadAccess {
    public:
        // virtual functions
        // NOLINTBEGIN
        virtual uint64 fread(void* buffer, uint64, uint64 count, void* file) const /*override*/;

        virtual ~MemoryMappedFileReadAccess() /*override*/ = default;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        MemoryMappedFileReadAccess() = default;
        // NOLINTEND

    public:
        // virtual function thunks
        // NOLINTBEGIN
        MCNAPI uint64 $fread(void* buffer, uint64, uint64 count, void* file) const;
        // NOLINTEND

    public:
        // vftables
        // NOLINTBEGIN
        MCNAPI static void** $vftable();
        // NOLINTEND
    };

    class MemoryMappedFileWriteAccess : public ::IFileWriteAccess {
    public:
        // virtual functions
        // NOLINTBEGIN
        virtual uint64 fwrite(void const* buffer, uint64, uint64 count, void* file) /*override*/;

        virtual ~MemoryMappedFileWriteAccess() /*override*/ = default;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        MemoryMappedFileWriteAccess() = default;
        // NOLINTEND

    public:
        // virtual function thunks
        // NOLINTBEGIN
        MCNAPI uint64 $fwrite(void const* buffer, uint64, uint64 count, void* file);
        // NOLINTEND

    public:
        // vftables
        // NOLINTBEGIN
        MCNAPI static void** $vftable();
        // NOLINTEND
    };

    struct StreamDetails {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 24> mUnke50a65;
        ::ll::UntypedStorage<1, 1>  mUnk775850;
        ::ll::UntypedStorage<1, 1>  mUnkec4701;
        ::ll::UntypedStorage<1, 1>  mUnkb6b825;
        ::ll::UntypedStorage<1, 1>  mUnkb136e2;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~StreamDetails();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        StreamDetails& operator=(StreamDetails const&);
        StreamDetails();
        StreamDetails(StreamDetails const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct StreamHandle {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk4031f3;
        ::ll::UntypedStorage<8, 8> mUnk52bd0b;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        StreamHandle& operator=(StreamHandle const&);
        StreamHandle();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                                       mUnk24cc01;
    ::ll::UntypedStorage<8, 8>                                       mUnk64734b;
    ::ll::UntypedStorage<8, 8>                                       mUnk645808;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>                   mUnk853ded;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk55195e;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)>                   mUnk1779de;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnkede8b1;
    ::ll::UntypedStorage<8, 24>                                      mUnkd7bda1;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MemoryMappedFileAccess() /*override*/;

    virtual void* fopen(::Core::PathView filePath, ::std::string const& mode) /*override*/;

    virtual int fclose(void* file) /*override*/;

    virtual int fseek(void* file, int64 offset, int origin) /*override*/;

    virtual int64 ftell(void* file) /*override*/;

    virtual ::IFileReadAccess const* getReadInterface() const /*override*/;

    virtual ::IFileWriteAccess* getWriteInterface() /*override*/;

    virtual void unload() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI MemoryMappedFileAccess(
        ::Bedrock::NotNullNonOwnerPtr<::IFileAccess> const& inner,
        ::std::unique_ptr<::FileAccessTransforms>           transforms
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MemoryMappedFileAccess& operator=(MemoryMappedFileAccess const&);
    MemoryMappedFileAccess();
    MemoryMappedFileAccess(MemoryMappedFileAccess const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::FileAccessTransforms const& EMPTY_TRANSFORMS();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::IFileAccess> const& inner,
        ::std::unique_ptr<::FileAccessTransforms>           transforms
    );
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
    MCNAPI void* $fopen(::Core::PathView filePath, ::std::string const& mode);

    MCNAPI int $fclose(void* file);

    MCNAPI int $fseek(void* file, int64 offset, int origin);

    MCNAPI int64 $ftell(void* file);

    MCNAPI ::IFileReadAccess const* $getReadInterface() const;

    MCNAPI ::IFileWriteAccess* $getWriteInterface();

    MCNAPI void $unload();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
