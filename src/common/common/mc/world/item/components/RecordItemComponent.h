#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/sound/SoundEventIdentifier.h"
#include "mc/world/item/components/NetworkedItemComponent.h"
#include "mc/world/level/storage/AllExperiments.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class HashedString;
#endif
class SemVersion;
namespace Bedrock::Safety { class RedactableString; }
namespace SharedTypes::Beta { struct RecordItemComponent; }
namespace SharedTypes::v1_20_50 { struct RecordItemComponent; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

class RecordItemComponent : public ::NetworkedItemComponent<::RecordItemComponent> {
public:
    // member variables
    // NOLINTBEGIN
    ::SoundEventIdentifier mSoundEvent;
    float                  mDuration;
    int                    mComparatorSignal;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RecordItemComponent() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RecordItemComponent();
#endif

    MCNAPI explicit RecordItemComponent(::SharedTypes::Beta::RecordItemComponent component);

#if defined(LL_PLAT_A)
    MCNAPI explicit RecordItemComponent(::SharedTypes::v1_20_50::RecordItemComponent component);

    MCNAPI RecordItemComponent(::SoundEventIdentifier soundEvent, float duration, int comparatorSignal);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void appendFormattedHovertext(::Bedrock::Safety::RedactableString& hovertext) const;

#if defined(LL_PLAT_A)
    MCNAPI int getComparatorSignal() const;

    MCNAPI float getDuration() const;
#endif

    MCNAPI ::std::string getRecordDescription() const;

#if defined(LL_PLAT_A)
    MCNAPI ::SoundEventIdentifier getSound() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RecordItemComponent() = default;

    explicit RecordItemComponent(::SharedTypes::v1_20_50::RecordItemComponent component);

    RecordItemComponent(::SoundEventIdentifier soundEvent, float duration, int comparatorSignal);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(
        ::cereal::ReflectionCtx&               ctx,
        ::std::vector<::AllExperiments> const& requiredToggles,
        ::std::optional<::SemVersion>          releasedMinFormatVersion
    );

#if defined(LL_PLAT_A)
    MCNAPI static ::HashedString const& getIdentifier();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::SharedTypes::Beta::RecordItemComponent component);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_20_50::RecordItemComponent component);

    MCNAPI void* $constructor(::SoundEventIdentifier soundEvent, float duration, int comparatorSignal);
#endif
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
    MCNAPI static void** $vftable();
    // NOLINTEND
};
