#pragma once
#include <map>
#include <string>

struct GroundElement {
    bool can_end;
    const unsigned char* bitmap;
    int width;
    int height;
};

static constexpr unsigned char ground_bitmap[] = {
    0xFF
};

static constexpr unsigned char obstacle_small_bitmap[] = {
    0xFF,
    0xFF,
    0xFF,
    0xFF,
    0xFF,
    0xFF,
    0xFF,
    0xFF
};

static constexpr unsigned char obstacle_whole_bitmap[] = {
    0x00
};

static constexpr unsigned char obstacle_large_bitmap[] = {
    0x18,
    0x18,
    0x18,
    0x5A,
    0x7E,
    0x3C,
    0x18,
    0x18
};


struct DisplayableItemsMap {

    inline static const std::map<std::string, GroundElement> ground_map = {

        {"ground",
            {false, ground_bitmap, 8, 1}},

        {"obstacle_small",
            {true, obstacle_small_bitmap, 8, 8}},

        {"obstacle_whole",
            {true, obstacle_whole_bitmap, 8, 1}},

        {"obstacle_large",
            {true, obstacle_large_bitmap, 8, 8}}
    };
};