#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/world/RecentlyPlayedLoadError.h"
#include "mc/deps/core/utility/pub_sub/Publisher.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::PubSub::ThreadModel { struct SingleThreaded; }
namespace World { class IRecentlyPlayedStorePersistence; }
namespace World { struct RecentlyPlayedEntry; }
// clang-format on

namespace World {

class RecentlyPlayedStore {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::World::IRecentlyPlayedStorePersistence>                             mPersistence;
    uint64                                                                                  mMaxEntryCount;
    ::std::vector<::World::RecentlyPlayedEntry>                                             mEntries;
    ::std::vector<::World::RecentlyPlayedLoadError>                                         mLoadErrors;
    ::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0> mUpdatedPublisher;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ::gsl::span<::World::RecentlyPlayedEntry const> getEntries() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RecentlyPlayedStore(uint64, ::std::unique_ptr<::World::IRecentlyPlayedStorePersistence>);

    ~RecentlyPlayedStore() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RecentlyPlayedStore();
    // NOLINTEND
};

} // namespace World
