#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/IdType.h"
#include "mc/client/gui/oreui/binding/interface/IPropertyObject.h"
#include "mc/deps/core/utility/pub_sub/Publisher.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/platform/brstd/flat_map.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::PubSub::ThreadModel { struct SingleThreaded; }
namespace OreUI { class PageableDataBaseObject; }
namespace OreUI { class SocialPlayerObject; }
namespace OreUI { template <typename T0> class QueryBase; }
namespace OreUI::Debug { class EchoQuery; }
namespace OreUI::Detail { class IProperty; }
namespace cohtml { class Binder; }
// clang-format on

namespace OreUI {

template <typename T0>
class PropertyObject : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                                                            mProperties;
    ::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<T0> const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PropertyObject(::OreUI::PropertyObject<T0>&& other);

    MCNAPI PropertyObject(::std::string name, ::OreUI::Detail::IPropertyObject* const parent);

#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::PropertyObject<T0>&& other);

    MCNAPI void* $constructor(::std::string name, ::OreUI::Detail::IPropertyObject* const parent);
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::PageableDataBaseObject> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::PageableDataBaseObject> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                                                            mProperties;
    ::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/ = default;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const&) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject*) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty*) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject*) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty*) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject*) /*override*/;

    virtual void bind(::cohtml::Binder*, void*) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::PageableDataBaseObject> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::PageableDataBaseObject>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::QueryBase<::OreUI::Debug::EchoQuery>> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::QueryBase<OreUI::Debug::EchoQuery>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                                                            mProperties;
    ::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/ = default;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const&) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject*) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty*) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject*) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty*) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject*) /*override*/;

    virtual void bind(::cohtml::Binder*, void*) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::Debug::EchoQuery>> const&);

    PropertyObject(::OreUI::PropertyObject<::OreUI::QueryBase<::OreUI::Debug::EchoQuery>>&&);

    PropertyObject(::std::string, ::OreUI::Detail::IPropertyObject* const);
    // NOLINTEND
};

template <>
class PropertyObject<::OreUI::SocialPlayerObject> : public ::OreUI::Detail::IPropertyObject {
public:
    // PropertyObject<OreUI::SocialPlayerObject> inner types define
    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

public:
    // member variables
    // NOLINTBEGIN
    bool                              mDirty;
    ::OreUI::Detail::IdType           mId;
    ::std::string                     mName;
    ::std::string                     mUniqueName;
    ::OreUI::Detail::IPropertyObject* mParent;
    ::brstd::flat_map<
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::OreUI::Detail::IPropertyObject*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
        mChildren;
    ::brstd::flat_map<
        ::OreUI::Detail::IProperty*,
        ::Bedrock::PubSub::Subscription,
        ::std::less<::OreUI::Detail::IProperty*>,
        ::std::vector<::OreUI::Detail::IProperty*>,
        ::std::vector<::Bedrock::PubSub::Subscription>>
                                                                                            mProperties;
    ::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0> mOnChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyObject() /*override*/;

    virtual char const* objectName() const /*override*/;

    virtual char const* propertyName() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void onChange() /*override*/;

    virtual void addChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void addProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void removeChild(::OreUI::Detail::IPropertyObject* child) /*override*/;

    virtual void removeProperty(::OreUI::Detail::IProperty* property) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::std::vector<::OreUI::Detail::IPropertyObject*> children() /*override*/;

    virtual bool hasParent() const /*override*/;

    virtual ::std::vector<::OreUI::Detail::IProperty*> properties() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PropertyObject(::OreUI::PropertyObject<::OreUI::SocialPlayerObject>&& other);

    MCNAPI PropertyObject(::std::string name, ::OreUI::Detail::IPropertyObject* const parent);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _updateUniqueName() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyObject() = default;

    PropertyObject(::OreUI::PropertyObject<::OreUI::SocialPlayerObject> const&);

#if defined(LL_PLAT_C)
    PropertyObject(::OreUI::PropertyObject<::OreUI::SocialPlayerObject>&& other);

    PropertyObject(::std::string name, ::OreUI::Detail::IPropertyObject* const parent);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::PropertyObject<::OreUI::SocialPlayerObject>&& other);

    MCNAPI void* $constructor(::std::string name, ::OreUI::Detail::IPropertyObject* const parent);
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
    MCNAPI char const* $objectName() const;

    MCNAPI char const* $propertyName() const;

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $onChange();

    MCNAPI void $addChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $addProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $removeChild(::OreUI::Detail::IPropertyObject* child);

    MCNAPI void $removeProperty(::OreUI::Detail::IProperty* property);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::std::vector<::OreUI::Detail::IPropertyObject*> $children();

    MCNAPI bool $hasParent() const;

    MCNAPI ::std::vector<::OreUI::Detail::IProperty*> $properties();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace OreUI
