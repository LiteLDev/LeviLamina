#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/world/lists/ExternalServerWorldError.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Publisher.h"

// auto generated forward declare list
// clang-format off
class IExternalServerFile;
class ProfanityContext;
class ServerLocator;
namespace Bedrock::PubSub { class Subscription; }
namespace Bedrock::PubSub::ThreadModel { struct SingleThreaded; }
struct NetworkWorldInfo;
// clang-format on

namespace World {

class ExternalServerWorldList {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NonOwnerPointer<::IExternalServerFile>                                       mExternalServerFile;
    ::ServerLocator&                                                                        mServerLocator;
    ::Bedrock::NotNullNonOwnerPtr<::ProfanityContext>                                       mProfanityContext;
    ::std::vector<::NetworkWorldInfo>                                                       mExternalServerWorldList;
    double                                                                                  mLastUpdateMs;
    bool                                                                                    mIsDirtyOperation;
    ::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0> mListSubscribers;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ExternalServerWorldList(
        ::Bedrock::NotNullNonOwnerPtr<::IExternalServerFile> externalServerFile,
        ::ServerLocator&                                     serverLocator,
        ::Bedrock::NotNullNonOwnerPtr<::ProfanityContext>    profanityContext
    );

    MCNAPI ~ExternalServerWorldList();

    LL_PLATVAL_SC(MCNAPI, MCAPI) void _refreshWorlds();

    LL_PLATVAL_SC(MCNAPI, MCAPI)::nonstd::expected<int, ::World::ExternalServerWorldError> addExternalServerWorld(
        ::std::string const& name,
        ::std::string const& address,
        int                  port
    );

    MCNAPI ::std::optional<::World::ExternalServerWorldError>
    editExternalServerWorld(int id, ::std::string const& name, ::std::string const& address, int port);

    LL_PLATVAL_SC(MCNAPI, MCAPI)::std::optional<::NetworkWorldInfo> getWorld(::std::string const& id);

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::NetworkWorldInfo> const& getWorlds() const;
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)::Bedrock::PubSub::Subscription registerListener(::std::function<void()> callback);

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::World::ExternalServerWorldError> removeExternalServerWorld(int id);

    MCNAPI void update(double timestampMs);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ExternalServerWorldList& operator=(ExternalServerWorldList const&);
    ExternalServerWorldList();
    ExternalServerWorldList(ExternalServerWorldList const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::IExternalServerFile> externalServerFile,
        ::ServerLocator&                                     serverLocator,
        ::Bedrock::NotNullNonOwnerPtr<::ProfanityContext>    profanityContext
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace World
