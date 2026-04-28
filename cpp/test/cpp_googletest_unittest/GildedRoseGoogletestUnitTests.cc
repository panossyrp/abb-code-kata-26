#include <gtest/gtest.h>
#include "GildedRose.h"

TEST(GildedRoseTest, Foo)
{
    std::vector<Item> items;
    items.push_back(Item("Foo", 0, 1));
    GildedRose app(items);
    app.updateQuality();
    EXPECT_EQ("Foo", app.items[0].name);
    EXPECT_EQ(0, app.items[0].quality);
}


TEST(GildedRoseTest, Brie)
{
    std::vector<Item> items;
    items.push_back(Item("Aged Brie", 1, 10));
    GildedRose app(items);
    app.updateQuality();
    EXPECT_EQ("Foo", app.items[0].name);
    EXPECT_EQ(0, app.items[0].quality);
}