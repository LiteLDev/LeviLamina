#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/FileAccessType.h"
#if !defined(LL_PLAT_A)
#include "mc/deps/core/file/file_system/memory_file_system/MemoryFileStorageArea.h"
#endif

// auto generated forward declare list
// clang-format off
namespace Bedrock { struct TestFileStorageAreaOptions; }
namespace Core { class FileSystemImpl; }
namespace Core { class PathView; }
namespace Core { class Result; }
// clang-format on

namespace Bedrock {

#if !defined(LL_PLAT_A)
class TestMemoryStorageArea : public ::Core::MemoryFileStorageArea
#else
class alignas(16) TestMemoryStorageArea : public ::ll::UntypedStorage<8, 584>
#endif
{
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk2fe9ab;
    ::ll::UntypedStorage<1, 1>  mUnk1e137c;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::unique_ptr<::Core::FileSystemImpl> createTransaction(::Core::FileAccessType) /*override*/;

    virtual bool supportsSizeQuery() const /*override*/;

    virtual ::Core::Result getUsedSize(uint64&) /*override*/;

    virtual uint64 getTotalSize() const /*override*/;

    virtual bool supportsExtendSize() const /*override*/;

    virtual bool canExtendSize() const /*override*/;

    virtual ::Core::Result getExtendSizeThreshold(uint64&) const /*override*/;

#if !defined(LL_PLAT_A)
    virtual void preemptiveExtendSize(uint64, ::std::function<void()>, ::std::function<void()>) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void preemptiveExtendSize(uint64 const, ::std::function<void()>, ::std::function<void()>) /*override*/;
#endif

    virtual uint64 getTransactionWriteSizeLimit() const /*override*/;

    virtual ::Core::Result _commit() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TestMemoryStorageArea(::Core::PathView, ::Bedrock::TestFileStorageAreaOptions);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TestMemoryStorageArea& operator=(TestMemoryStorageArea const&);
    TestMemoryStorageArea();
    TestMemoryStorageArea(TestMemoryStorageArea const&);
    // NOLINTEND
};

} // namespace Bedrock
