#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/config/AdventureSettingsOverride.h"
#endif
#include "mc/config/ByValueLevelDataOverride.h"
#if !defined(LL_PLAT_A)
#include "mc/config/ILevelDataOverride.h"
#include "mc/config/LevelDataOverrideValues.h"
#include "mc/deps/cereal/schema/dynamic/NullType.h"
#endif
#include "mc/deps/core/resource/PackIdVersion.h"
#include "mc/deps/core/resource/PackType.h"
#include "mc/deps/core/sem_ver/SemVersion.h"
#include "mc/deps/core/sem_ver/SemVersionBase.h"
#if !defined(LL_PLAT_A)
#include "mc/deps/core/string/HashedString.h"
#endif
#include "mc/deps/core/string/StaticOptimizedString.h"
#if !defined(LL_PLAT_A)
#include "mc/deps/nbt/CompoundTag.h"
#endif
#include "mc/network/ConnectionDefinition.h"
#include "mc/options/AppConfigs.h"
#include "mc/options/DataBackedAppConfigs.h"
#include "mc/options/EducationEditionOffer.h"
#include "mc/platform/UUID.h"
#if !defined(LL_PLAT_A)
#include "mc/world/actor/player/AbilitiesIndex.h"
#include "mc/world/actor/player/Ability.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/DaylightCycle.h"
#include "mc/world/level/GameType.h"
#include "mc/world/level/GeneratorType.h"
#include "mc/world/level/LevelSeed64.h"
#include "mc/world/level/storage/GameRule.h"
#include "mc/world/level/storage/LevelDataValue.h"
#endif

// auto generated forward declare list
// clang-format off
class IAppConfigData;
class IContentAccessibilityProvider;
struct AppConfigsDependencies;
// clang-format on

class EduAppConfigs : public ::DataBackedAppConfigs {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnkdb379c;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void loadFromData(::IAppConfigData const&) /*override*/;

    virtual ::EducationEditionOffer getEducationEditionOffering() const /*override*/;

    virtual ::std::unique_ptr<::IContentAccessibilityProvider> createContentAccessibility() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit EduAppConfigs(::AppConfigsDependencies&& dependencies);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EduAppConfigs& operator=(EduAppConfigs const&);
    EduAppConfigs();
    EduAppConfigs(EduAppConfigs const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::PackIdVersion const& EduOreUIResourcePack();

    MCNAPI static ::PackIdVersion const& EduResourcePack();
#endif
    // NOLINTEND
};
