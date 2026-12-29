#include "ll/api/utils/StacktraceUtils.h"

#include <dlfcn.h>
#include <unwind.h>

#include "ll/api/memory/Symbol.h"
#include "ll/api/utils/HashUtils.h"

namespace ll {

Stacktrace Stacktrace::current(size_t skip, size_t maxDepth) {
    struct State {
        Stacktrace trace;
        size_t     skip;
        size_t     limit;
    } state{{}, skip + 1, maxDepth};

    _Unwind_Backtrace(
        [](_Unwind_Context* context, void* data) {
            auto& state = *static_cast<State*>(data);
            if (state.trace.size() >= state.limit) return _URC_END_OF_STACK;
            if (state.skip) {
                --state.skip;
            } else if (auto pc = _Unwind_GetIP(context)) {
                state.trace.entries.emplace_back(reinterpret_cast<void*>(pc));
            }
            return _URC_NO_REASON;
        },
        &state
    );
    state.trace.hash = hash_utils::HashCombiner{}.addRange(state.trace.entries);
    return std::move(state.trace);
}

} // namespace ll

namespace ll::inline utils::stacktrace_utils {

StackTraceEntryInfo getInfo(StacktraceEntry const& entry) {
    Dl_info info{};
    if (!dladdr(entry.native_handle(), &info)) return {};
    StackTraceEntryInfo result;
    if (info.dli_fname) result.name = std::filesystem::path(info.dli_fname).filename().string();
    if (info.dli_sname) result.name += '!' + memory::SymbolView{std::string_view{info.dli_sname}}.toString();
    auto* base          = info.dli_saddr ? info.dli_saddr : info.dli_fbase;
    result.displacement = reinterpret_cast<uintptr_t>(entry.native_handle()) - reinterpret_cast<uintptr_t>(base);
    return result;
}

} // namespace ll::inline utils::stacktrace_utils
