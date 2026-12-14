#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { struct SimulcastLayer; }
// clang-format on

namespace webrtc {

class SimulcastLayerList {
public:
    // SimulcastLayerList inner types define
#if !defined(LL_PLAT_A)
    using const_iterator = ::std::_Vector_const_iterator<
        ::std::_Vector_val<::std::_Simple_types<::std::vector<::webrtc::SimulcastLayer>>>>;
#endif
#if defined(LL_PLAT_A)
    using const_iterator = ::std::__wrap_iter<::std::vector<::webrtc::SimulcastLayer> const*>;
#endif

#if !defined(LL_PLAT_A)
    using size_type = uint64;

    using value_type = ::std::vector<::webrtc::SimulcastLayer>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk638b98;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~SimulcastLayerList();

    MCNAPI void AddLayer(::webrtc::SimulcastLayer const& layer);

    MCNAPI void AddLayerWithAlternatives(::std::vector<::webrtc::SimulcastLayer> const& rids);

    MCNAPI ::std::vector<::webrtc::SimulcastLayer> GetAllLayers() const;

#if !defined(LL_PLAT_A)
    MCNAPI ::webrtc::SimulcastLayerList& operator=(::webrtc::SimulcastLayerList&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::webrtc::SimulcastLayer> const& operator[](uint64 index) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SimulcastLayerList& operator=(SimulcastLayerList const&);
    SimulcastLayerList();
    SimulcastLayerList(SimulcastLayerList const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
