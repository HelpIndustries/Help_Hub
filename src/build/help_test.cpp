#include "build.hpp"

namespace {

    class HelpTestBuild final : public ProjectBuild {
      public:
        explicit HelpTestBuild(const std::filesystem::path &root) : ProjectBuild(Packages::HELP_TEST, "Help_Test", "https://github.com/HelpIndustries/Help_Test", root) {}

        int compile() override {
            return compileWithHelpMake("test");
        }
    };

} // namespace

std::unique_ptr<Build> make_help_test_build(const std::filesystem::path &hubRoot) {
    return std::make_unique<HelpTestBuild>(hubRoot);
}
