#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

// auto generated forward declare list
// clang-format off
namespace Core { template <typename T0> class PathBuffer; }
// clang-format on

namespace Core {

class FileIndexLru : public ::Bedrock::EnableNonOwnerReferences,
                     public ::ll::UntypedStorage<8, LL_PLATVAL_CA(112, 232)> {
public:
    // FileIndexLru inner types declare
    // clang-format off
    struct PriorityQueueElement;
    // clang-format on

    // FileIndexLru inner types define
    struct PriorityQueueElement {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>                     mUnk9ee2f4;
        ::ll::UntypedStorage<8, 8>                     mUnkef345e;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk9a4503;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkeceb66;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        PriorityQueueElement(int64, uint64, ::Core::PathBuffer<::std::string>&&, ::Core::PathBuffer<::std::string>&&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        PriorityQueueElement& operator=(PriorityQueueElement const&);
        PriorityQueueElement();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnkc37069;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>                   mUnk34bee7;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>                   mUnk3a1542;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>                   mUnk1c3d65;
    ::ll::UntypedStorage<8, 8>                                       mUnk303f06;
    ::ll::UntypedStorage<8, 24>                                      mUnk57399c;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FileIndexLru(uint64, ::std::vector<::Core::PathBuffer<::std::string>>&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FileIndexLru& operator=(FileIndexLru const&);
    FileIndexLru();
    // NOLINTEND
};

} // namespace Core
