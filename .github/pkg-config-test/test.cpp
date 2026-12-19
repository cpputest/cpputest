// Built against an installed CppUTest using only the flags from pkg-config.
#include "CppUTest/CommandLineTestRunner.h"
#include "CppUTest/TestHarness.h"

TEST_GROUP(PkgConfig)
{
};

TEST(PkgConfig, AllocateAndFree)
{
    delete new int;
}

int main(int argc, char** argv)
{
    return CommandLineTestRunner::RunAllTests(argc, argv);
}
