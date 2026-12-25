#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Core { class PathView; }
namespace Core { template <typename T0> class PathBuffer; }
// clang-format on

namespace Core::Internal {

class EntryTable {
public:
    // EntryTable inner types declare
    // clang-format off
    class QueuedRemovalRefCounter;
    // clang-format on

    // EntryTable inner types define
    using RenameList = ::std::vector<::std::pair<::Core::PathBuffer<::std::string>, ::Core::PathBuffer<::std::string>>>;

    class QueuedRemovalRefCounter {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>                     mUnk51442e;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk7fb4b3;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        QueuedRemovalRefCounter(::Core::Internal::EntryTable&, ::Core::PathView);

        ~QueuedRemovalRefCounter() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        QueuedRemovalRefCounter& operator=(QueuedRemovalRefCounter const&);
        QueuedRemovalRefCounter();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnkb44546;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnk941016;
    ::ll::UntypedStorage<8, 24>                    mUnk5f9d21;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnkc8e20a;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EntryTable() = default;

    ~EntryTable() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    EntryTable& operator=(EntryTable const&);
#endif
    // NOLINTEND
};

} // namespace Core::Internal
