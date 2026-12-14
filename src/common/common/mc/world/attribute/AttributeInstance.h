#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Attribute;
class AttributeBuff;
#if defined(LL_PLAT_A)
class AttributeInstanceConstRef;
#endif
class AttributeInstanceDelegate;
class AttributeInstanceHandle;
class AttributeModifier;
class TemporalAttributeBuff;
namespace mce { class UUID; }
struct AttributeModificationContext;
// clang-format on

class AttributeInstance {
public:
    // AttributeInstance inner types define
    using ModifierVector = ::std::vector<::AttributeModifier>;

public:
    // member variables
    // NOLINTBEGIN
    ::Attribute const*                             mAttribute;
    ::std::vector<::AttributeModifier>             mModifierList;
    ::std::vector<::TemporalAttributeBuff>         mTemporalBuffs;
    ::std::vector<::AttributeInstanceHandle>       mListeners;
    ::std::shared_ptr<::AttributeInstanceDelegate> mDelegate;
    union {
        float mDefaultValues[3];
        struct {
            float mDefaultMinValue;
            float mDefaultMaxValue;
            float mDefaultValue;
        };
    };
    union {
        float mCurrentValues[3];
        struct {
            float mCurrentMinValue;
            float mCurrentMaxValue;
            float mCurrentValue;
        };
    };
    bool mValueChangedDuringTick;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~AttributeInstance();

    virtual void tick(::AttributeModificationContext context);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI AttributeInstance();

    MCNAPI explicit AttributeInstance(::Attribute const* attribute);
#endif

    MCNAPI AttributeInstance(::AttributeInstance const&);

    MCNAPI float _calculateValue();

    MCNAPI float _sanitizeValue(float value);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::optional<float> addBuff(
        ::AttributeBuff const&         buff,
        ::AttributeModificationContext context
    );

#if defined(LL_PLAT_A)
    MCNAPI void addModifier(::AttributeModifier const& modifier, ::AttributeModificationContext context);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void addModifier(::std::shared_ptr<::AttributeModifier> modifier, ::AttributeModificationContext context);

#if defined(LL_PLAT_A)
    MCNAPI void clearListenersAndDelegates();

    MCNAPI ::Attribute const* getAttribute() const;

    MCNAPI ::std::vector<::TemporalAttributeBuff> const& getBuffs() const;

    MCNAPI float getCurrentValue() const;

    MCNAPI float getDefaultValue(int operand) const;

    MCNAPI ::AttributeInstanceHandle getHandle() const;

    MCNAPI ::std::vector<::AttributeInstanceHandle> const& getListeners() const;

    MCNAPI float getMaxValue() const;

    MCNAPI float getMinValue() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::vector<::AttributeModifier> getModifiers() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool hasModifier(::AttributeModifier const& modifier) const;

#if defined(LL_PLAT_A)
    MCNAPI bool hasModifier(::mce::UUID const& id) const;

    MCNAPI bool hasModifier(::std::shared_ptr<::AttributeModifier> modifier) const;

    MCNAPI bool hasModifiers() const;

    MCNAPI bool hasTemporalBuffs() const;

    MCNAPI bool isValid() const;

    MCNAPI void notify(int64 type, ::AttributeModificationContext context);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ::AttributeInstance& operator=(::AttributeInstance const&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void recalculateModifiers(::AttributeModificationContext context);

    MCNAPI void registerListener(::AttributeInstanceConstRef listener);
#endif

    MCNAPI void removeBuff(::AttributeBuff const& buff);

#if defined(LL_PLAT_A)
    MCNAPI void removeBuffs();
#endif

    MCNAPI void removeModifier(::AttributeModifier const& modifier, ::AttributeModificationContext context);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool removeModifier(::mce::UUID const& id, ::AttributeModificationContext context);

#if defined(LL_PLAT_A)
    MCNAPI void removeModifier(::std::shared_ptr<::AttributeModifier> modifier, ::AttributeModificationContext context);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void removeModifiers(::AttributeModificationContext context);

#if defined(LL_PLAT_A)
    MCNAPI void resetToDefaultValue(::AttributeModificationContext context);

    MCNAPI void resetToMaxValue(::AttributeModificationContext context);

    MCNAPI void resetToMinValue(::AttributeModificationContext context);

    MCNAPI void serializationSetCurrentValue(float currentValue);

    MCNAPI void serializationSetRange(
        float                           min,
        float                           base,
        float                           max,
        float                           defaultMin,
        float                           defaultMax,
        ::AttributeModificationContext& context
    );

    MCNAPI void setCurrentValue(float value, ::AttributeModificationContext context);

    MCNAPI void setDefaultValue(float defaultValue, int operand, ::AttributeModificationContext context);

    MCNAPI void setDefaultValueOnly(float newDefaultValue, ::AttributeModificationContext context);

    MCNAPI void setDelegate(::std::shared_ptr<::AttributeInstanceDelegate> delegate);

    MCNAPI void setMaxValue(float max, ::AttributeModificationContext context);

    MCNAPI void setRange(float min, float defaultValue, float max, ::AttributeModificationContext context);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void updateModifier(::AttributeModifier const& takeOver, ::AttributeModificationContext context);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AttributeInstance() = default;

    explicit AttributeInstance(::Attribute const* attribute);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    AttributeInstance& operator=(AttributeInstance const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::Attribute const* attribute);
#endif

    MCNAPI void* $constructor(::AttributeInstance const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $tick(::AttributeModificationContext context);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
