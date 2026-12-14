#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/resource/ContentIdentity.h"
#include "mc/deps/core/resource/PackIdVersion.h"
#include "mc/util/BaseGameVersion.h"

// auto generated forward declare list
// clang-format off
class CompoundTag;
// clang-format on

class WorldTemplateLevelData {
public:
    // member variables
    // NOLINTBEGIN
    ::ContentIdentity mPremiumTemplateContentIdentity;
    ::PackIdVersion   mWorldTemplateIdentity;
    ::BaseGameVersion mBaseGameVersion;
    ::BaseGameVersion mMaxBaseGameVersion;
    bool              mIsFromWorldTemplate;
    bool              mIsWorldTemplateOptionLocked;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI WorldTemplateLevelData();

#if defined(LL_PLAT_A)
    MCNAPI WorldTemplateLevelData(
        bool                     isFromWorldTemplate,
        bool                     isWorldTemplateOptionLocked,
        ::BaseGameVersion const& baseGameVersion,
        ::BaseGameVersion const& maxBaseGameVersion
    );
#endif

    MCNAPI void _getTagData(::CompoundTag const& tag);

    MCNAPI void _setTagData(::CompoundTag& tag) const;

#if defined(LL_PLAT_A)
    MCNAPI ::BaseGameVersion const& getBaseGameVersion() const;

    MCNAPI void getTagData(::CompoundTag const& tag);

    MCNAPI ::PackIdVersion const& getWorldTemplateIdentity() const;

    MCNAPI bool isFromWorldTemplate() const;

    MCNAPI bool isWorldTemplateOptionLocked() const;

    MCNAPI void setBaseGameVersion(::BaseGameVersion const& baseGameVersion);

    MCNAPI void setContentIdentity(::ContentIdentity const& contentIdentity);

    MCNAPI void setIsFromWorldTemplate(bool isFromWorldTemplate);

    MCNAPI void setIsWorldTemplateOptionLocked(bool isWorldTemplateOptionLocked);

    MCNAPI void setMaxBaseGameVersion(::BaseGameVersion const& maxBaseGameVersion);

    MCNAPI void setTagData(::CompoundTag& tag) const;

    MCNAPI void setWorldTemplateIdentity(::PackIdVersion const& identity);

    MCNAPI ~WorldTemplateLevelData();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WorldTemplateLevelData(
        bool                     isFromWorldTemplate,
        bool                     isWorldTemplateOptionLocked,
        ::BaseGameVersion const& baseGameVersion,
        ::BaseGameVersion const& maxBaseGameVersion
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        bool                     isFromWorldTemplate,
        bool                     isWorldTemplateOptionLocked,
        ::BaseGameVersion const& baseGameVersion,
        ::BaseGameVersion const& maxBaseGameVersion
    );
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
