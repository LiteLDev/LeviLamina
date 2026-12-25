#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/storage/db_helpers/Category.h"

// auto generated forward declare list
// clang-format off
class LevelStorage;
// clang-format on

class LevelStorageWriteBatch {
public:
    // LevelStorageWriteBatch inner types declare
    // clang-format off
    struct BatchEntry;
    class PerfContext;
    // clang-format on

    // LevelStorageWriteBatch inner types define
    using BatchContainerType = ::std::map<::std::string, ::LevelStorageWriteBatch::BatchEntry>;

#if !defined(LL_PLAT_A)
    using const_iterator = ::std::_Tree_const_iterator<::std::_Tree_val<
        ::std::_Tree_simple_types<::std::pair<::std::string const, ::LevelStorageWriteBatch::BatchEntry>>>>;
#endif
#if defined(LL_PLAT_A)
    using const_iterator = ::std::__map_const_iterator<::std::__tree_const_iterator<
        ::std::__value_type<::std::string, ::LevelStorageWriteBatch::BatchEntry>,
        ::std::__tree_node<::std::__value_type<::std::string, ::LevelStorageWriteBatch::BatchEntry>, void*>*,
        int64>>;
#endif

#if !defined(LL_PLAT_A)
    using iterator = ::std::_Tree_iterator<::std::_Tree_val<
        ::std::_Tree_simple_types<::std::pair<::std::string const, ::LevelStorageWriteBatch::BatchEntry>>>>;
#endif
#if defined(LL_PLAT_A)
    using iterator = ::std::__map_iterator<::std::__tree_iterator<
        ::std::__value_type<::std::string, ::LevelStorageWriteBatch::BatchEntry>,
        ::std::__tree_node<::std::__value_type<::std::string, ::LevelStorageWriteBatch::BatchEntry>, void*>*,
        int64>>;
#endif

    struct BatchEntry {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::shared_ptr<::std::string> mLatestValue;
        bool                             mDeleted;
        ::DBHelpers::Category            mCategory;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~BatchEntry();
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        BatchEntry() = default;

        BatchEntry(::std::shared_ptr<::std::string>, ::DBHelpers::Category);

        BatchEntry(::LevelStorageWriteBatch::BatchEntry const&) = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        BatchEntry& operator=(BatchEntry const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    class PerfContext {
    public:
        // member variables
        // NOLINTBEGIN
        uint64        mOperation;
        uint64        mSize;
        ::std::string mKey;
        char const*   mReason;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        PerfContext() = default;

        PerfContext(::LevelStorageWriteBatch::PerfContext const&) = default;

#if !defined(LL_PLAT_A)
        PerfContext(uint64, uint64, ::std::string const&, char const*);
#endif

#if defined(LL_PLAT_A)
        PerfContext(uint64 const, uint64 const, ::std::string const&, char const*);
#endif

        ::LevelStorageWriteBatch::PerfContext& operator=(::LevelStorageWriteBatch::PerfContext const&) = default;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::function<void()>>                          mFlushCallbacks;
    ::std::map<::std::string, ::LevelStorageWriteBatch::BatchEntry> mBatch;
    ::std::mutex                                                    mFlushCallbacksMutex;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~LevelStorageWriteBatch();

    virtual void putKey(::std::string const& key, ::std::string_view data, ::DBHelpers::Category category);

    virtual void putKey(::std::string const& key, ::std::string const& data, ::DBHelpers::Category category);

    virtual void putKey(::std::string const& key, ::std::string&& data, ::DBHelpers::Category category);

    virtual void
    putKey(::std::string const& key, ::std::shared_ptr<::std::string> data, ::DBHelpers::Category category);

    virtual void deleteKey(::std::string const& key, ::DBHelpers::Category category);

    virtual void flush(::LevelStorage& db);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void
    _writeKey(::std::string const& key, ::std::shared_ptr<::std::string>&& data, ::DBHelpers::Category category);

    MCNAPI void addFlushCallback(::std::function<void()> callback);

    MCNAPI void clear();

#if defined(LL_PLAT_A)
    MCNAPI ::std::__map_iterator<::std::__tree_iterator<
        ::std::__value_type<::std::string, ::LevelStorageWriteBatch::BatchEntry>,
        ::std::__tree_node<::std::__value_type<::std::string, ::LevelStorageWriteBatch::BatchEntry>, void*>*,
        int64>> find(::std::string const& key);

    MCNAPI ::std::__map_const_iterator<::std::__tree_const_iterator<
        ::std::__value_type<::std::string, ::LevelStorageWriteBatch::BatchEntry>,
        ::std::__tree_node<::std::__value_type<::std::string, ::LevelStorageWriteBatch::BatchEntry>, void*>*,
        int64>>
    find(::std::string const& key) const;

    MCNAPI void erase(
        ::std::__map_const_iterator<::std::__tree_const_iterator<
            ::std::__value_type<::std::string, ::LevelStorageWriteBatch::BatchEntry>,
            ::std::__tree_node<::std::__value_type<::std::string, ::LevelStorageWriteBatch::BatchEntry>, void*>*,
            int64>> const& it
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LevelStorageWriteBatch() = default;

    LevelStorageWriteBatch(::LevelStorageWriteBatch&&) = default;

    ::LevelStorageWriteBatch& operator=(::LevelStorageWriteBatch&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LevelStorageWriteBatch& operator=(LevelStorageWriteBatch const&);
    LevelStorageWriteBatch(LevelStorageWriteBatch const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $putKey(::std::string const& key, ::std::string_view data, ::DBHelpers::Category category);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $putKey(::std::string const& key, ::std::string const& data, ::DBHelpers::Category category);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $putKey(::std::string const& key, ::std::string&& data, ::DBHelpers::Category category);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $putKey(::std::string const& key, ::std::shared_ptr<::std::string> data, ::DBHelpers::Category category);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $deleteKey(::std::string const& key, ::DBHelpers::Category category);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $flush(::LevelStorage& db);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
