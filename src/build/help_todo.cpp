#include "build.hpp"

namespace {

    class HelpTodoBuild final : public ProjectBuild {
      public:
        explicit HelpTodoBuild(const std::filesystem::path &root) : ProjectBuild(Packages::HELP_TEMP, "Help_Todo", "https://github.com/HelpIndustries/Help_Todo", root) {}

        int compile() override {
            return compileWithHelpMake();
        }
    };

} // namespace

std::unique_ptr<Build> make_help_todo_build(const std::filesystem::path &hubRoot) {
    return std::make_unique<HelpTodoBuild>(hubRoot);
}
