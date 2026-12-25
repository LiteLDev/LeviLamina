#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/resources/interface/IPackManifestFactory.h"

// auto generated forward declare list
// clang-format off
class I18n;
class IPackManifestFactoryImpl;
class PackAccessStrategy;
class PackCapabilityRegistry;
class PackManifest;
class PackReport;
class ResourceLocation;
class SubpackInfoCollection;
namespace cereal { struct ReflectionCtx; }
// clang-format on

class PackManifestFactory : public ::IPackManifestFactory {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk433950;
    ::ll::UntypedStorage<8, 8>                     mUnk668bc4;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnkcf7146;
    ::ll::UntypedStorage<8, 8>                     mUnk4e799a;
    ::ll::UntypedStorage<8, 8>                     mUnk3f7d8b;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PackManifestFactory() /*override*/;

    virtual ::std::unique_ptr<::PackManifest> create(
        ::PackAccessStrategy&     accessStrategy,
        ::ResourceLocation const& location,
        ::PackReport&             report,
        ::SubpackInfoCollection*  subpackInfoStack
    ) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PackManifestFactory(
        ::PackCapabilityRegistry const&               packCapabilityRegistry,
        ::std::unique_ptr<::IPackManifestFactoryImpl> impl,
        ::std::unique_ptr<::cereal::ReflectionCtx>    context,
        ::I18n&                                       loc
    );

#if defined(LL_PLAT_A)
    MCNAPI void load();

    MCNAPI void save();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PackManifestFactory& operator=(PackManifestFactory const&);
    PackManifestFactory();
    PackManifestFactory(PackManifestFactory const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::std::string alternateContentKeyLookup(::std::string const& packIdentity);

    MCNAPI static ::std::string contentKeyLookup(::std::string const& packIdentity);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::string const& MANIFEST_PACK_UUID_UPGRADE_SALT();

    MCNAPI static ::std::unordered_map<::std::string, ::std::vector<char> const>& mAlternateContentKeys();

    MCNAPI static ::std::unordered_map<::std::string, ::std::vector<char> const>& mContentKeys();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::PackCapabilityRegistry const&               packCapabilityRegistry,
        ::std::unique_ptr<::IPackManifestFactoryImpl> impl,
        ::std::unique_ptr<::cereal::ReflectionCtx>    context,
        ::I18n&                                       loc
    );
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
    MCNAPI ::std::unique_ptr<::PackManifest> $create(
        ::PackAccessStrategy&     accessStrategy,
        ::ResourceLocation const& location,
        ::PackReport&             report,
        ::SubpackInfoCollection*  subpackInfoStack
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
