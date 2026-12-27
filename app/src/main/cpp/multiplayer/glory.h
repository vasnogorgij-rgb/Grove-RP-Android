#pragma once

#include <string>

struct Glory
{
    std::string szHost = "188.127.241.8";
    int iPort = 6220;
};

inline Glory GetGlory()
{
    Glory config;
    return config;
}
