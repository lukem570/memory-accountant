#include <cbuild/cbuild.hpp>

int build() {
    
    CBuild::Executable test(
        "./test.cpp",
        "main"
    );

    test.linkLibrary("logutil");
    test.linkDirectory("build/.cbuild/lib");
    test.includeDirectory("include");
    test.includeDirectory("build/.cbuild/include");
    test.compile();

    return 0;
}