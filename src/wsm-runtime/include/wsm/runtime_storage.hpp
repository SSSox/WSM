#pragma once
#include <filesystem>
#include <string>

namespace wsm::runtime {
// Select storage before any VM or download exists. Existing data is never moved or deleted.
bool select_runtime_storage(const std::filesystem::path& root,
                            const std::filesystem::path& destination, std::string& error);
std::filesystem::path runtime_storage_path(const std::filesystem::path& root);
// Creates a runtime folder without throwing. A storage junction whose folder is gone gets that folder
// recreated on the chosen drive; if the drive itself is gone, this returns false with a message (#148).
bool ensure_runtime_directory(const std::filesystem::path& dir, std::string& error) noexcept;
}
