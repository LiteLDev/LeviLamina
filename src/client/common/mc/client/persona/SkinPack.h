#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/json/Value.h"

// auto generated forward declare list
// clang-format off
class Pack;
class Skin;
#if defined(LL_PLAT_A)
struct PackIdVersion;
#endif
// clang-format on

class SkinPack {
public:
    // member variables
    // NOLINTBEGIN
    ::gsl::not_null<::std::shared_ptr<::Pack>> mPack;
    ::std::string                              mName;
    ::std::string                              mLocName;
    ::std::string                              mSerializableName;
    ::Json::Value                              mGeometryData;
    bool                                       mRequireTrustedContent;
    ::std::vector<::std::unique_ptr<::Skin>>   mSkins;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI SkinPack(
        ::gsl::not_null<::std::shared_ptr<::Pack>> pack,
        ::std::string const&                       packName,
        bool                                       requireTrustedContent,
        int                                        expectedSize
    );
#endif

    MCNAPI ~SkinPack();

    MCNAPI void addSkin(::Skin skin);

#if defined(LL_PLAT_A)
    MCNAPI int getFirstAvailableSkinIndex() const;

    MCNAPI ::Json::Value const& getGeometry() const;

    MCNAPI ::std::string const& getLocName() const;

    MCNAPI int getNumSkins() const;

    MCNAPI ::Pack const& getPack() const;

    MCNAPI ::PackIdVersion const& getPackIdentity() const;

    MCNAPI ::std::string const& getSerializableName() const;

    MCNAPI ::Skin const* getSkinAt(int index) const;

    MCNAPI ::Skin const* getSkinByName(::std::string const& name) const;

    MCNAPI ::Skin* getSkinByNameMutable(::std::string const& name);
#endif

    MCNAPI void loadGeometry(::std::string const& content);

    MCNAPI void releaseGeometry();

#if defined(LL_PLAT_A)
    MCNAPI void removeSkinAt(int index);
#endif

    MCNAPI void setSkinAt(::Skin skin, int index);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SkinPack(::SkinPack const&) = default;

    SkinPack(::SkinPack&&) = default;

#if defined(LL_PLAT_C)
    SkinPack(
        ::gsl::not_null<::std::shared_ptr<::Pack>> pack,
        ::std::string const&                       packName,
        bool                                       requireTrustedContent,
        int                                        expectedSize
    );
#endif

    ::SkinPack& operator=(::SkinPack const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SkinPack();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::string getGeometryAsset(::Pack const& pack);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::gsl::not_null<::std::shared_ptr<::Pack>> pack,
        ::std::string const&                       packName,
        bool                                       requireTrustedContent,
        int                                        expectedSize
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
