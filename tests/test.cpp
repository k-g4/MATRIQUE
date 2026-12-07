#include <matrique/matrique.hpp>

#include <gtest/gtest.h>

TEST(CoreTest, VersionString)
{
    EXPECT_STREQ(matrique::version_string, "0.1.0");
}

TEST(CoreTest, Float32Type)
{
    matrique::float32 value = 1.5f;

    EXPECT_FLOAT_EQ(value, 1.5f);
}
