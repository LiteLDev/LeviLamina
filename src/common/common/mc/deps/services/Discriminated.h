#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Services::layout::model { struct ExperienceFab; }
namespace Bedrock::Services::layout::model { struct ExperienceListFab; }
namespace Bedrock::Services::layout::model { struct ExperiencePdpFab; }
namespace Bedrock::Services::layout::model { struct ExperienceTile; }
namespace Bedrock::Services::layout::model { struct FabBase; }
namespace Bedrock::Services::layout::model { struct ImageBannerTile; }
namespace Bedrock::Services::layout::model { struct MarketplaceTile; }
namespace Bedrock::Services::layout::model { struct PageableDataBase; }
namespace Bedrock::Services::layout::model { struct PageableExperiences; }
namespace Bedrock::Services::layout::model { struct PageableStandardMarketplaceItemPreview; }
namespace Bedrock::Services::layout::model { struct PageableTiles; }
namespace Bedrock::Services::layout::model { struct SimpleAnnouncementFab; }
namespace Bedrock::Services::layout::model { struct SimpleCalloutBannerFab; }
namespace Bedrock::Services::layout::model { struct StandardMarketplaceItemListFab; }
namespace Bedrock::Services::layout::model { struct TileBase; }
namespace Bedrock::Services::layout::model { struct TileListFab; }
// clang-format on

namespace Bedrock::Services {

template <typename T0, auto T1>
struct Discriminated : public ::ll::UntypedStorage<8, LL_PLATVAL_CA(LL_PLATVAL_SC(192, 184), 152)> {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~Discriminated() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Discriminated() = default;

    explicit Discriminated(T0 const&);

    explicit Discriminated(T0&&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
struct Discriminated<::Bedrock::Services::layout::model::ExperienceFab, 1>
: public ::ll::UntypedStorage<8, LL_PLATVAL_CA(LL_PLATVAL_SC(808, 800), 640)> {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~Discriminated() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Discriminated() = default;

    explicit Discriminated(::Bedrock::Services::layout::model::ExperienceFab const&);

    explicit Discriminated(::Bedrock::Services::layout::model::ExperienceFab&&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
struct Discriminated<::Bedrock::Services::layout::model::ExperienceListFab, 2>
: public ::ll::UntypedStorage<8, LL_PLATVAL_CA(LL_PLATVAL_SC(304, 296), 248)> {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~Discriminated() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Discriminated() = default;

    explicit Discriminated(::Bedrock::Services::layout::model::ExperienceListFab const&);

    explicit Discriminated(::Bedrock::Services::layout::model::ExperienceListFab&&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
struct Discriminated<::Bedrock::Services::layout::model::ExperiencePdpFab, 8>
: public ::ll::UntypedStorage<8, LL_PLATVAL_CA(LL_PLATVAL_SC(416, 408), 328)> {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~Discriminated() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Discriminated() = default;

    explicit Discriminated(::Bedrock::Services::layout::model::ExperiencePdpFab const&);

    explicit Discriminated(::Bedrock::Services::layout::model::ExperiencePdpFab&&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
struct Discriminated<::Bedrock::Services::layout::model::ExperienceTile, 2>
: public ::ll::UntypedStorage<8, LL_PLATVAL_CA(LL_PLATVAL_SC(384, 376), 288)> {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~Discriminated() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Discriminated() = default;

    explicit Discriminated(::Bedrock::Services::layout::model::ExperienceTile const&);

    explicit Discriminated(::Bedrock::Services::layout::model::ExperienceTile&&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
struct Discriminated<::Bedrock::Services::layout::model::FabBase, 0>
: public ::ll::UntypedStorage<8, LL_PLATVAL_CA(LL_PLATVAL_SC(160, 152), 128)> {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~Discriminated() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Discriminated() = default;

    explicit Discriminated(::Bedrock::Services::layout::model::FabBase const&);

    explicit Discriminated(::Bedrock::Services::layout::model::FabBase&&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
struct Discriminated<::Bedrock::Services::layout::model::ImageBannerTile, 3>
: public ::ll::UntypedStorage<8, LL_PLATVAL_CA(LL_PLATVAL_SC(360, 352), 280)> {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~Discriminated() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Discriminated() = default;

    explicit Discriminated(::Bedrock::Services::layout::model::ImageBannerTile const&);

    explicit Discriminated(::Bedrock::Services::layout::model::ImageBannerTile&&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
struct Discriminated<::Bedrock::Services::layout::model::MarketplaceTile, 1>
: public ::ll::UntypedStorage<8, LL_PLATVAL_CA(LL_PLATVAL_SC(384, 376), 312)> {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~Discriminated() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Discriminated() = default;

    explicit Discriminated(::Bedrock::Services::layout::model::MarketplaceTile const&);

    explicit Discriminated(::Bedrock::Services::layout::model::MarketplaceTile&&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
struct Discriminated<::Bedrock::Services::layout::model::PageableDataBase, 0>
: public ::ll::UntypedStorage<8, LL_PLATVAL_CA(LL_PLATVAL_SC(80, 72), 56)> {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~Discriminated() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Discriminated() = default;

    explicit Discriminated(::Bedrock::Services::layout::model::PageableDataBase const&);

    explicit Discriminated(::Bedrock::Services::layout::model::PageableDataBase&&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
struct Discriminated<::Bedrock::Services::layout::model::PageableExperiences, 2>
: public ::ll::UntypedStorage<8, LL_PLATVAL_CA(LL_PLATVAL_SC(112, 104), 88)> {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~Discriminated() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Discriminated() = default;

    explicit Discriminated(::Bedrock::Services::layout::model::PageableExperiences const&);

    explicit Discriminated(::Bedrock::Services::layout::model::PageableExperiences&&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
struct Discriminated<::Bedrock::Services::layout::model::PageableStandardMarketplaceItemPreview, 1>
: public ::ll::UntypedStorage<8, LL_PLATVAL_CA(LL_PLATVAL_SC(112, 104), 88)> {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~Discriminated() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Discriminated() = default;

    explicit Discriminated(::Bedrock::Services::layout::model::PageableStandardMarketplaceItemPreview const&);

    explicit Discriminated(::Bedrock::Services::layout::model::PageableStandardMarketplaceItemPreview&&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
struct Discriminated<::Bedrock::Services::layout::model::PageableTiles, 3>
: public ::ll::UntypedStorage<8, LL_PLATVAL_CA(LL_PLATVAL_SC(104, 96), 80)> {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~Discriminated() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Discriminated() = default;

    explicit Discriminated(::Bedrock::Services::layout::model::PageableTiles const&);

    explicit Discriminated(::Bedrock::Services::layout::model::PageableTiles&&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
struct Discriminated<::Bedrock::Services::layout::model::SimpleAnnouncementFab, 9>
: public ::ll::UntypedStorage<8, LL_PLATVAL_CA(LL_PLATVAL_SC(328, 320), 256)> {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~Discriminated() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Discriminated() = default;

    explicit Discriminated(::Bedrock::Services::layout::model::SimpleAnnouncementFab const&);

    explicit Discriminated(::Bedrock::Services::layout::model::SimpleAnnouncementFab&&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
struct Discriminated<::Bedrock::Services::layout::model::SimpleCalloutBannerFab, 4>
: public ::ll::UntypedStorage<8, LL_PLATVAL_CA(LL_PLATVAL_SC(224, 216), 176)> {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~Discriminated() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Discriminated() = default;

    explicit Discriminated(::Bedrock::Services::layout::model::SimpleCalloutBannerFab const&);

    explicit Discriminated(::Bedrock::Services::layout::model::SimpleCalloutBannerFab&&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
struct Discriminated<::Bedrock::Services::layout::model::StandardMarketplaceItemListFab, 11>
: public ::ll::UntypedStorage<8, LL_PLATVAL_CA(LL_PLATVAL_SC(352, 344), 288)> {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~Discriminated() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Discriminated() = default;

    explicit Discriminated(::Bedrock::Services::layout::model::StandardMarketplaceItemListFab const&);

    explicit Discriminated(::Bedrock::Services::layout::model::StandardMarketplaceItemListFab&&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
struct Discriminated<::Bedrock::Services::layout::model::TileBase, 0>
: public ::ll::UntypedStorage<8, LL_PLATVAL_CA(LL_PLATVAL_SC(40, 32), 24)> {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~Discriminated() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Discriminated() = default;

    explicit Discriminated(::Bedrock::Services::layout::model::TileBase const&);

    explicit Discriminated(::Bedrock::Services::layout::model::TileBase&&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
struct Discriminated<::Bedrock::Services::layout::model::TileListFab, 6>
: public ::ll::UntypedStorage<8, LL_PLATVAL_CA(LL_PLATVAL_SC(304, 296), 248)> {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~Discriminated() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Discriminated() = default;

    explicit Discriminated(::Bedrock::Services::layout::model::TileListFab const&);

    explicit Discriminated(::Bedrock::Services::layout::model::TileListFab&&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace Bedrock::Services
