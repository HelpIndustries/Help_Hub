#include "build.hpp"

namespace {

    class HelpCLIBuild final : public ProjectBuild {
      public:
        explicit HelpCLIBuild(const std::filesystem::path &root) : ProjectBuild(Packages::HELP_CLI, "Help_CLI", "https://github.com/HelpIndustries/Help_CLI", root) {}

        int compile() override {
            return compileWithHelpMake("cli-lib");
        }
    };

} // namespace

std::unique_ptr<Build> make_help_CLI_build(const std::filesystem::path &hubRoot) {
    return std::make_unique<HelpCLIBuild>(hubRoot);
}
