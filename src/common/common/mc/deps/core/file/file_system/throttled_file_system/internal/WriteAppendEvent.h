#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace Core { class PathView; }
namespace Core { template <typename T0> class PathBuffer; }
namespace Core::Internal { class DataSegment; }
namespace Core::Internal { class FileData; }
// clang-format on

namespace Core::Internal {

class WriteAppendEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                    mUnkaf0e1c;
    ::ll::UntypedStorage<8, 16>                                       mUnk545b1c;
    ::ll::UntypedStorage<8, 8>                                        mUnkd4c01d;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkf8c916;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WriteAppendEvent(
        ::Core::PathView,
        ::std::shared_ptr<::Core::Internal::FileData>,
        ::std::unique_ptr<::Core::Internal::DataSegment>&&,
        ::std::function<::Bedrock::Result<uint64>(
            ::Core::PathBuffer<::std::string> const&,
            ::Core::Internal::DataSegment const&,
            uint64,
            ::std::shared_ptr<::Core::Internal::FileData> const&
        )>
    );

    ~WriteAppendEvent() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WriteAppendEvent& operator=(WriteAppendEvent const&);
    WriteAppendEvent();
    // NOLINTEND
};

} // namespace Core::Internal
