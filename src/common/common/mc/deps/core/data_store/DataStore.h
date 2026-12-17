#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::JSONObject { class Node; }
namespace Bedrock::JSONObject { class ValueWrapper; }
namespace Bedrock::Threading { class SharedRecursiveMutex; }
namespace Bedrock::Threading { template <typename T0> class LockGuard; }
#if !defined(LL_PLAT_A)
namespace Bedrock::Threading { template <typename T0> class SharedLock; }
#endif
namespace Core { class Path; }
namespace brstd { template <typename T0> class copyable_function; }
// clang-format on

namespace Bedrock {

class DataStore : public ::Bedrock::EnableNonOwnerReferences {
public:
    // DataStore inner types declare
    // clang-format off
    struct CustomFileHandlers;
    class Viewer;
    class Editor;
    class EditorImpl;
    class ViewerImpl;
    class Impl;
    // clang-format on

    // DataStore inner types define
    struct CustomFileHandlers {
    public:
        // CustomFileHandlers inner types define
        using DeleteFn = ::brstd::copyable_function<void(::Core::Path const&)>;

        using LoadFn = ::brstd::copyable_function<::std::optional<::std::string>(::Core::Path const&)>;

        using SaveFn = ::brstd::copyable_function<void(::Core::Path const&, ::std::string_view)>;

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk60f4fa;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk10f7c7;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnka4f74c;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~CustomFileHandlers();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        CustomFileHandlers& operator=(CustomFileHandlers const&);
        CustomFileHandlers();
#endif

#if defined(LL_PLAT_A)
        CustomFileHandlers& operator=(CustomFileHandlers const&);
        CustomFileHandlers();
        CustomFileHandlers(CustomFileHandlers const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    class Viewer {
    public:
        // virtual functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        virtual ~Viewer() = default;
#endif

#if defined(LL_PLAT_A)
        virtual ~Viewer();
#endif

        virtual ::gsl::not_null<::Bedrock::DataStore const*> getOwningDataStore() const = 0;

        virtual ::gsl::not_null<::Bedrock::DataStore*> getOwningDataStore() = 0;

        virtual ::Bedrock::JSONObject::Node const* getValueForKey(::std::string_view key) const = 0;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI bool getBooleanKey(::std::string_view key, bool defaultValue) const;

        MCNAPI int getSInt32Key(::std::string_view key, int defaultValue) const;
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    class Editor : public ::Bedrock::DataStore::Viewer {
    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ::Bedrock::JSONObject::Node* getValueForKey(::std::string_view key) = 0;

        virtual ::Bedrock::JSONObject::Node*
        setValueForKey(::std::string_view key, ::Bedrock::JSONObject::ValueWrapper const& value) = 0;
        // NOLINTEND
    };

    class EditorImpl : public ::Bedrock::DataStore::Editor {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk7dcf66;
        ::ll::UntypedStorage<1, 1> mUnke53327;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ~EditorImpl() /*override*/;

        virtual ::gsl::not_null<::Bedrock::DataStore const*> getOwningDataStore() const /*override*/;

        virtual ::gsl::not_null<::Bedrock::DataStore*> getOwningDataStore() /*override*/;

        virtual ::Bedrock::JSONObject::Node const* getValueForKey(::std::string_view key) const /*override*/;

        virtual ::Bedrock::JSONObject::Node* getValueForKey(::std::string_view key) /*override*/;

        virtual ::Bedrock::JSONObject::Node*
        setValueForKey(::std::string_view key, ::Bedrock::JSONObject::ValueWrapper const& value) /*override*/;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit EditorImpl(::gsl::not_null<::Bedrock::DataStore::Impl*>);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        EditorImpl& operator=(EditorImpl const&);
        EditorImpl();
        EditorImpl(EditorImpl const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND

    public:
        // virtual function thunks
        // NOLINTBEGIN
        MCNAPI ::gsl::not_null<::Bedrock::DataStore const*> $getOwningDataStore() const;

        MCNAPI ::gsl::not_null<::Bedrock::DataStore*> $getOwningDataStore();

        MCNAPI ::Bedrock::JSONObject::Node const* $getValueForKey(::std::string_view key) const;

        MCNAPI ::Bedrock::JSONObject::Node* $getValueForKey(::std::string_view key);

        MCNAPI ::Bedrock::JSONObject::Node*
        $setValueForKey(::std::string_view key, ::Bedrock::JSONObject::ValueWrapper const& value);
        // NOLINTEND

    public:
        // vftables
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI static void** $vftable();
#endif
        // NOLINTEND
    };

    class ViewerImpl : public ::Bedrock::DataStore::Viewer {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk2333c9;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ::gsl::not_null<::Bedrock::DataStore const*> getOwningDataStore() const /*override*/;

        virtual ::gsl::not_null<::Bedrock::DataStore*> getOwningDataStore() /*override*/;

        virtual ::Bedrock::JSONObject::Node const* getValueForKey(::std::string_view key) const /*override*/;

        virtual ~ViewerImpl() /*override*/ = default;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit ViewerImpl(::gsl::not_null<::Bedrock::DataStore::Impl*>);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ViewerImpl& operator=(ViewerImpl const&);
        ViewerImpl();
        ViewerImpl(ViewerImpl const&);
        // NOLINTEND

    public:
        // virtual function thunks
        // NOLINTBEGIN
        MCNAPI ::gsl::not_null<::Bedrock::DataStore const*> $getOwningDataStore() const;

        MCNAPI ::gsl::not_null<::Bedrock::DataStore*> $getOwningDataStore();

        MCNAPI ::Bedrock::JSONObject::Node const* $getValueForKey(::std::string_view key) const;
        // NOLINTEND

    public:
        // vftables
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI static void** $vftable();
#endif
        // NOLINTEND
    };

    class Impl {
    public:
        // Impl inner types define
        using LockType = ::Bedrock::Threading::LockGuard<::Bedrock::Threading::SharedRecursiveMutex>;

        using MutexType = ::Bedrock::Threading::SharedRecursiveMutex;

#if !defined(LL_PLAT_A)
        using SharedLockType = ::Bedrock::Threading::SharedLock<::Bedrock::Threading::SharedRecursiveMutex>;
#endif

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>                      mUnkcdf6f4;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 184)> mUnkdfcfb7;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>  mUnkcfdade;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 192> mUnke08bbe;
        ::ll::UntypedStorage<8, 88>                     mUnkcb6b10;
        ::ll::UntypedStorage<8, 8>                      mUnkf89b30;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(24, 32)>  mUnk734fc8;
        ::ll::UntypedStorage<8, 16>                     mUnk6f5cb2;
        ::ll::UntypedStorage<8, 24>                     mUnk60c606;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI explicit Impl(::Bedrock::DataStore* owner);

        MCNAPI ~Impl();

        MCNAPI ::Bedrock::JSONObject::Node* _getValueForKey(char const* key, uint64 keyLength);

        MCNAPI void load();

#if !defined(LL_PLAT_S)
        MCNAPI void save();
#endif

#if !defined(LL_PLAT_A)
        MCNAPI void setCustomFileHandlers(::Bedrock::DataStore::CustomFileHandlers handlers);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Impl& operator=(Impl const&);
        Impl();
        Impl(Impl const&);
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
        MCNAPI void* $constructor(::Bedrock::DataStore* owner);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    template <typename T0, typename T1>
    class AccessHandle {};

    using EditorHandle =
        ::Bedrock::DataStore::AccessHandle<::Bedrock::DataStore::Editor, ::Bedrock::DataStore::EditorImpl>;

    using ViewerHandle =
        ::Bedrock::DataStore::AccessHandle<::Bedrock::DataStore::Viewer, ::Bedrock::DataStore::ViewerImpl>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5be121;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DataStore() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI DataStore();

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::DataStore::AccessHandle<::Bedrock::DataStore::Editor, ::Bedrock::DataStore::EditorImpl> edit();

    MCNAPI void load();

    MCNAPI void save();
#endif

    MCNAPI void setCustomFileHandlers(::Bedrock::DataStore::CustomFileHandlers handlers);

#if defined(LL_PLAT_A)
    MCNAPI void setFilePath(::Core::Path const& filePath);

    MCNAPI ::Bedrock::DataStore::AccessHandle<::Bedrock::DataStore::Viewer, ::Bedrock::DataStore::ViewerImpl> view();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit DataStore(::Core::Path const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DataStore& operator=(DataStore const&);
    DataStore(DataStore const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Bedrock
