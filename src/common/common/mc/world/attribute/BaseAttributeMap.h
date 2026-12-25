#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/flat_map.h"

// auto generated forward declare list
// clang-format off
class Attribute;
class AttributeInstance;
class AttributeInstanceConstRef;
class AttributeInstanceHandle;
class AttributeInstanceRef;
class HashedString;
struct AttributeData;
struct AttributeModificationContext;
struct MutableAttributeWithContext;
// clang-format on

class BaseAttributeMap {
public:
    // BaseAttributeMap inner types define
    using UnderlyingMapContainer = ::brstd::
        flat_map<uint, ::AttributeInstance, ::std::less<uint>, ::std::vector<uint>, ::std::vector<::AttributeInstance>>;

public:
    // member variables
    // NOLINTBEGIN
    ::brstd::
        flat_map<uint, ::AttributeInstance, ::std::less<uint>, ::std::vector<uint>, ::std::vector<::AttributeInstance>>
                                             mInstanceMap;
    ::std::vector<::AttributeInstanceHandle> mDirtyAttributes;
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<8, 8> mOnAttributeModified;
#endif
#if defined(LL_PLAT_A)
    void (BaseAttributeMap::*mOnAttributeModified)(::AttributeInstance const&);
#endif
    // NOLINTEND

public:
    LLAPI void   setDirty(AttributeInstance const& attribute);
    LLNDAPI bool setCurrentValue(Attribute const& attribute, float value);
    LLNDAPI bool setMaxValue(Attribute const& attribute, float value);
    LLNDAPI bool setDefaultValue(Attribute const& attribute, float value);

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI BaseAttributeMap(::BaseAttributeMap const&);

    MCNAPI ~BaseAttributeMap();

#if defined(LL_PLAT_A)
    MCNAPI ::AttributeInstanceRef UnsafePromoteRawRefToAccessRef(::AttributeInstance& rawRef) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void _onAttributeModified(::AttributeInstance const& attributeInstance);

#if !defined(LL_PLAT_S)
    MCNAPI void _onAttributeModifiedDisabled(::AttributeInstance const&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void clearDirtyAttributes();

    MCNAPI ::AttributeModificationContext createModificationContext();

    MCNAPI void disableAttributeDirtying();

    MCNAPI ::std::vector<::AttributeInstanceHandle> const& getDirtyAttributes() const;
#endif

    MCNAPI ::AttributeInstanceConstRef getInstance(::Attribute const& attribute) const;

    MCNAPI ::AttributeInstanceConstRef getInstance(uint idValue) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::AttributeInstanceRef getMutableInstance(::Attribute const& attribute);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::AttributeInstanceRef getMutableInstance(::HashedString const& name);

    LL_PLATVAL_AS(MCNAPI, MCAPI)::MutableAttributeWithContext getMutableInstanceWithContext(
        ::Attribute const& attribute
    );

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::AttributeInstanceHandle> getSyncableAttributes() const;

    MCNAPI void onAttributeModified(::AttributeInstance const& attributeInstance);

    MCNAPI void onAttributeModified(::AttributeInstanceConstRef attributeInstance);
#endif

    MCNAPI ::AttributeInstanceRef registerAttribute(::Attribute const& baseAttribute);

#if defined(LL_PLAT_A)
    MCNAPI void updateOrCreateAttribute(::AttributeData const& attributeData);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseAttributeMap& operator=(BaseAttributeMap const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static void updateAttribute(
        ::AttributeData const&          attributeData,
        ::AttributeInstanceRef          attributeRef,
        ::AttributeModificationContext& context
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string const& DIFF_ATTRIBUTES_SIZE();

    MCNAPI static ::std::string const& DIFF_DIRTY_ATTRIBUTES();

    MCNAPI static ::std::string const& DIFF_DIRTY_ATTRIBUTES_SIZE();

    MCNAPI static ::std::string const& DIFF_NO_ATTRIBUTES();
#endif

    MCNAPI static ::AttributeInstance& mInvalidInstance();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::BaseAttributeMap const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
