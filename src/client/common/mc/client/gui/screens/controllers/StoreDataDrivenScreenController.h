#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/controllers/ILayoutContentRefreshable.h"

class StoreDataDrivenScreenController : public ::ll::UntypedStorage<8, LL_PLATVAL_SC(3008, 3968)>,
                                        public ::ILayoutContentRefreshable {
public:
    // StoreDataDrivenScreenController inner types declare
    // clang-format off
    class RefreshController;
    // clang-format on

    // StoreDataDrivenScreenController inner types define
    class RefreshController : public ::ll::IndirectReturn<RefreshController> {
    public:
        // RefreshController inner types define
        enum class RefreshCondition : LL_PLATVAL_SC(uint, int){
            NoRefresh          = 0,
            RefreshOnEnter     = LL_PLATVAL_SC(1u, 1) << 0,
            RefreshOnTickOnce  = LL_PLATVAL_SC(1u, 1) << 1,
            RefreshOnEnterOnce = LL_PLATVAL_SC(1u, 1) << 2,
            RefreshScrollbar   = LL_PLATVAL_SC(1u, 1) << 3,
        };
    };
};
