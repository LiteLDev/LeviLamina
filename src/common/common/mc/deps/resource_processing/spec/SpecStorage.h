#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace Bedrock::Resources::internal { struct SpecStorageData; }
namespace Core { class PathView; }
// clang-format on

namespace Bedrock::Resources {

class SpecStorage {
public:
    // SpecStorage inner types define
#if !defined(LL_PLAT_A)
    using ErrorType = ::std::string;
#endif

    using LoadDataFunction = ::std::function<::Bedrock::Result<::std::string, ::std::string>(::Core::PathView)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(152, 104)>                  mUnk527018;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                    mUnkc3443d;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk1393c9;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SpecStorage(
        ::Bedrock::Resources::internal::SpecStorageData,
        ::Core::PathView,
        ::std::function<::Bedrock::Result<::std::string, ::std::string>(::Core::PathView)>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SpecStorage& operator=(SpecStorage const&);
    SpecStorage();
    // NOLINTEND
};

} // namespace Bedrock::Resources
