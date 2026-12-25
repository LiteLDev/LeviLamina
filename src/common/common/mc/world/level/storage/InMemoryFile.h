#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Core { class Path; }
#if !defined(LL_PLAT_A)
namespace Core { template <typename T0> class PathBuffer; }
#endif
// clang-format on

class InMemoryFile {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk5d808c;
    ::ll::UntypedStorage<8, 24>                                      mUnke9fd3d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                   mUnk912aee;
    ::ll::UntypedStorage<1, 1>                                       mUnk2c24f7;
    ::ll::UntypedStorage<4, 4>                                       mUnkd8f4f0;
    ::ll::UntypedStorage<1, 1>                                       mUnk5894c2;
    ::ll::UntypedStorage<1, 1>                                       mUnkaa2208;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ::leveldb::Status append(::leveldb::Slice const& data);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ::Core::PathBuffer<::std::string> getFilename() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit InMemoryFile(::Core::Path const&);

    ~InMemoryFile() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    InMemoryFile& operator=(InMemoryFile const&);
    InMemoryFile();
    // NOLINTEND
};
