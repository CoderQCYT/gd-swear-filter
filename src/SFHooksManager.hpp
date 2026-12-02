#pragma once

#include <unordered_set>

class SFHooksManager {
private:
    SFHooksManager() = default;
    ~SFHooksManager() = default;

public:
    SFHooksManager(const SFHooksManager&) = delete;
    SFHooksManager& operator=(const SFHooksManager&) = delete;
    SFHooksManager(SFHooksManager&&) = delete;
    SFHooksManager& operator=(SFHooksManager&&) = delete;

    static SFHooksManager& get() {
        static SFHooksManager instance;
        return instance;
    }

    std::unordered_set<std::string> m_registeredNodeIDs;
};