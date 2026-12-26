#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/deps/core/utility/pub_sub/Publisher.h"
#include "mc/scripting/data_sync/DDUI.h"
#include "mc/scripting/data_sync/DataStoreChange.h"
#include "mc/scripting/data_sync/DataStoreRemoval.h"
#include "mc/scripting/data_sync/DataStoreUpdate.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::DDUI { struct DataStoreChange; }
namespace Bedrock::DDUI { struct DataStoreRemoval; }
namespace Bedrock::DDUI { struct DataStoreUpdate; }
namespace Bedrock::DDUI::PathUtility { struct PathQueryError; }
namespace Bedrock::PubSub { class Subscription; }
namespace Bedrock::PubSub { template <typename T0, typename T1, auto T2> class Publisher; }
namespace Bedrock::PubSub::ThreadModel { struct SingleThreaded; }
namespace cereal { class DynamicValue; }
// clang-format on

namespace Bedrock::DDUI {

class DataStoreSync {
public:
    // DataStoreSync inner types define
    using PropertyChangePublisher = ::Bedrock::PubSub::
        Publisher<void(::cereal::DynamicValue const*), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::std::string, ::std::unordered_map<::std::string, ::cereal::DynamicValue>> mDataStores;
    ::std::unordered_map<
        ::std::string,
        ::std::unordered_map<
            ::std::string,
            ::std::unordered_map<
                ::std::string,
                ::Bedrock::PubSub::
                    Publisher<void(::cereal::DynamicValue const*), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0>,
                ::std::hash<::std::string>,
                ::std::equal_to<::std::string>>>>
                                                                                   mPropertyPathPublishers;
    ::std::unordered_map<::std::string, ::std::unordered_map<::std::string, uint>> mPropertyUpdateCount;
    ::std::unordered_map<
        ::std::string,
        ::std::unordered_map<
            ::std::string,
            ::std::unordered_map<::std::string, uint, ::std::hash<::std::string>, ::std::equal_to<::std::string>>>>
        mPathUpdateCount;
    ::std::vector<::std::variant<
        ::Bedrock::DDUI::DataStoreUpdate,
        ::Bedrock::DDUI::DataStoreChange,
        ::Bedrock::DDUI::DataStoreRemoval>>
        mOutgoingChanges;
    // NOLINTEND

#ifndef LL_PLAT_A
public:
    [[nodiscard]] cereal::DynamicValue const* get(std::string const& datastoreName, std::string const& property) const {
        return getNestedMapValueConst(mDataStores, datastoreName, property);
    }
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DataStoreSync();

    virtual void clear(::std::string const& datastoreName, bool addToOutgoingChanges);

    virtual void assertAppropriateThread() const = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI DataStoreSync();
#endif

#if defined(LL_PLAT_A)
    MCAPI ::cereal::DynamicValue const* get(::std::string const& datastoreName, ::std::string const& property) const;
#endif

    MCAPI ::nonstd::
        expected<::gsl::not_null<::cereal::DynamicValue const*>, ::Bedrock::DDUI::PathUtility::PathQueryError>
        getPath(::std::string const& dataStoreName, ::std::string const& property, ::std::string const& path) const;

    MCAPI ::Bedrock::PubSub::Subscription listen(
        ::std::string const&                                 datastoreName,
        ::std::string const&                                 property,
        ::std::string const&                                 path,
        ::std::function<void(::cereal::DynamicValue const*)> onChange
    );

    MCAPI void
    set(::std::string const&          datastoreName,
        ::std::string const&          property,
        ::cereal::DynamicValue const& obj,
        bool                          addToOutgoingChanges);

    MCAPI ::nonstd::expected<void, ::Bedrock::DDUI::PathUtility::PathQueryError> setPath(
        ::std::string const&                               dataStoreName,
        ::std::string const&                               propertyName,
        ::std::string const&                               path,
        ::std::variant<double, bool, ::std::string> const& data,
        bool                                               addToOutgoing,
        bool                                               allowStringToObjectUpdates
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    DataStoreSync() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $clear(::std::string const& datastoreName, bool addToOutgoingChanges);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace Bedrock::DDUI
