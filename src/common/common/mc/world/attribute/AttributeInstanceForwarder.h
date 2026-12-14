#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/attribute/AttributeInstanceRef.h"
#include "mc/world/attribute/AttributeModificationContext.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class AttributeBuff;
#endif
class AttributeModifier;
#if defined(LL_PLAT_A)
namespace mce { class UUID; }
#endif
// clang-format on

struct AttributeInstanceForwarder {
public:
    // member variables
    // NOLINTBEGIN
    ::AttributeInstanceRef         mInstance;
    ::AttributeModificationContext mContext;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<float> addBuff(::AttributeBuff const& buff);

    MCNAPI void addModifier(::AttributeModifier const& modifier);

    MCNAPI void addModifier(::std::shared_ptr<::AttributeModifier> modifier);

    MCNAPI float getCurrentValue() const;

    MCNAPI float getDefaultValue(int operand) const;

    MCNAPI bool hasModifier(::AttributeModifier const& modifier) const;

    MCNAPI bool hasModifier(::mce::UUID const& id) const;

    MCNAPI bool hasModifier(::std::shared_ptr<::AttributeModifier> modifier) const;

    MCNAPI void removeBuffs();

    MCNAPI void removeModifier(::AttributeModifier const& modifier);

    MCNAPI bool removeModifier(::mce::UUID const& id);
#endif

    MCNAPI void removeModifier(::std::shared_ptr<::AttributeModifier> modifier);

#if defined(LL_PLAT_A)
    MCNAPI void resetToDefaultValue();

    MCNAPI void resetToMaxValue();

    MCNAPI void resetToMinValue();

    MCNAPI void serializationSetCurrentValue(float currentValue);

    MCNAPI void setCurrentValue(float value);

    MCNAPI void setDefaultValue(float defaultValue, int operand);

    MCNAPI void setMaxValue(float max);

    MCNAPI void setRange(float min, float base, float max);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AttributeInstanceForwarder() = default;
    // NOLINTEND
};
