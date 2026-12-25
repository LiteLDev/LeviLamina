#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/persona/ArmSizeType.h"
#include "mc/deps/shared_types/persona/BodySizeType.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
struct PersonaCharacter;
#endif
// clang-format on

namespace persona {

class SizeSectionModel {
public:
    // SizeSectionModel inner types define
    enum class Section : char {
        Height  = 0,
        ArmSize = 1,
        None    = 2,
    };

    using ArmSizeType = ::SharedTypes::persona::ArmSizeType;

    using BodySizeType = ::SharedTypes::persona::BodySizeType;

public:
    // member variables
    // NOLINTBEGIN
    ::persona::SizeSectionModel::Section mActiveSection;
    ::SharedTypes::persona::ArmSizeType  mEquippedArmSize;
    ::SharedTypes::persona::ArmSizeType  mPreviewedArmSize;
    ::SharedTypes::persona::BodySizeType mEquippedHeight;
    ::SharedTypes::persona::BodySizeType mPreviewedHeight;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SizeSectionModel();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool canEquipPreviewed() const;

    MCNAPI ::SharedTypes::persona::ArmSizeType const& getEquippedArmSize() const;

    MCNAPI ::SharedTypes::persona::BodySizeType const& getEquippedHeight() const;

    MCNAPI ::SharedTypes::persona::ArmSizeType const& getPreviewedArmSize() const;

    MCNAPI ::SharedTypes::persona::BodySizeType const& getPreviewedHeight() const;

    MCNAPI bool isActive() const;

    MCNAPI bool isArmSizePreviewed(::SharedTypes::persona::ArmSizeType const& armSizeType) const;

    MCNAPI bool isHeightPreviewed(::SharedTypes::persona::BodySizeType const& heightOption) const;

    MCNAPI void setActiveSection(::persona::SizeSectionModel::Section const& newActiveSection);

    MCNAPI void setPreviewedArmSize(::SharedTypes::persona::ArmSizeType const& newPreviewedArmSize);

    MCNAPI void setPreviewedHeight(::SharedTypes::persona::BodySizeType const& newPreviewedHeight);

    MCNAPI void updateEquippedSizeByActiveSection();

    MCNAPI void updateEquippedValuesByCharacter(::PersonaCharacter const& character);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SizeSectionModel() = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace persona
