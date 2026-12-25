#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Offer;
class ResourceLocation;
namespace catalog { class ImageResourceManager; }
struct CommonImage;
struct ProductSku;
// clang-format on

class OfferModelBase {
public:
    // member variables
    // NOLINTBEGIN
    ::Offer*                                           mTheOffer;
    ::std::string                                      mProductId;
    uint                                               mCoinCount;
    uint                                               mBonusCoinCount;
    ::std::shared_ptr<::catalog::ImageResourceManager> mImageResourceManager;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~OfferModelBase() = default;

    virtual ::std::string const& getProductId() const;

    virtual void setCoinCount(uint);

    virtual uint getCoinCount() const;

    virtual uint getBonusCoinCount() const;

    virtual ::std::string const& getPriceInCurrency() const;

    virtual ::ProductSku getSku() const;

    virtual bool isAvailableForPurchase() const;

    virtual void addKeyArtAndThumbnail(::CommonImage const&);

    virtual ::ResourceLocation const& getKeyArtLocation(int) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OfferModelBase() = default;

    OfferModelBase(::Offer*, ::std::string const&, uint, uint);
    // NOLINTEND
};
