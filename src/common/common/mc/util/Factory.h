#pragma once

#include "mc/_HeaderOutputPredefine.h"

template <typename Type, typename... Args>
class Factory {
public:
    using TypeCreator = ::std::function<::std::unique_ptr<Type>(Args&&...)>;

    template <typename T>
    static ::std::unique_ptr<Type> generateType() {
        return ::std::make_unique<T>();
    }

    bool hasType(::std::string const& name) const { return mFactoryMap.contains(name); }

    ::std::unique_ptr<Type> create(::std::string const& name, Args&&... params) const {
        auto iter = mFactoryMap.find(name);
        if (iter == mFactoryMap.end()) {
            return nullptr;
        }
        return iter->second(::std::forward<Args>(params)...);
    }

    void registerFactory(::std::string const& name, TypeCreator creator) { mFactoryMap[name] = ::std::move(creator); }

    template <typename T>
    void registerFactory(::std::string const& name) {
        registerFactory(name, generateType<T>);
    }

    ::std::vector<::std::string> getRegisteredTypeNames() const {
        ::std::vector<::std::string> names;
        names.reserve(mFactoryMap.size());
        for (auto const& entry : mFactoryMap) {
            names.push_back(entry.first);
        }
        return names;
    }

public:
    ::std::unordered_map<::std::string, TypeCreator> mFactoryMap;
};
