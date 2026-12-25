#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace Core { class FileImpl; }
namespace Core { class FileOpenMode; }
namespace Core { class FileSystemImpl; }
namespace Core { class PathView; }
namespace Core::Internal { class DataSegment; }
// clang-format on

namespace Core::Internal {

class FileData {
public:
    // FileData inner types define
    using OpenFileFunc = ::std::function<::Bedrock::Result<void>(
        ::std::unique_ptr<::Core::FileSystemImpl>&,
        ::std::unique_ptr<::Core::FileImpl>&,
        ::Core::PathView,
        ::Core::FileOpenMode
    )>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                                       mUnk7b0507;
    ::ll::UntypedStorage<8, 8>                                        mUnk581758;
    ::ll::UntypedStorage<8, 8>                                        mUnk34456d;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkdc4753;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnke0f186;
    ::ll::UntypedStorage<4, 4>                                        mUnk70d2ac;
    ::ll::UntypedStorage<8, 16>                                       mUnk8bb18b;
    ::ll::UntypedStorage<8, 8>                                        mUnke248bb;
    ::ll::UntypedStorage<8, 8>                                        mUnkaa0b7a;
    ::ll::UntypedStorage<1, 1>                                        mUnkaa6ba1;
    ::ll::UntypedStorage<1, 1>                                        mUnk91c180;
    ::ll::UntypedStorage<1, 1>                                        mUnk2dcea8;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(8, 148)>  LL_PLATVAL_CA(mUnkc66051, mUnkdbd349);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FileData(
        ::std::function<void(::std::unique_ptr<::Core::Internal::DataSegment>&&)>,
        ::std::function<void()>,
        ::Core::FileOpenMode const&,
        int64
    );

    ~FileData() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FileData& operator=(FileData const&);
    FileData();
    // NOLINTEND
};

} // namespace Core::Internal
