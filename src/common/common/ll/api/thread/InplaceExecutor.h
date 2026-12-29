#pragma once

#include "ll/api/coro/Executor.h"

namespace ll::thread {
class LL_TYPE_EXPORT InplaceExecutor final : public coro::Executor {
public:
    LLAPI InplaceExecutor(std::string name);

    LLAPI ~InplaceExecutor() override;

    LLAPI void execute(std::function<void()>) const override;

    LLAPI
    std::shared_ptr<data::CancellableCallback> executeAfter(std::function<void()>, Duration) const override;

    LLNDAPI static InplaceExecutor const& getDefault();
};
} // namespace ll::thread
