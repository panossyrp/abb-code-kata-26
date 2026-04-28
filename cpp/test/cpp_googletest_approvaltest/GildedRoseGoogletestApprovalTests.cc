#define APPROVALS_GOOGLETEST
#include <ApprovalTests.hpp>

#include "GildedRose.h"

std::ostream &operator<<(std::ostream &os, const Item &obj)
{
    return os << "name: " << obj.name << ", sellIn: " << obj.sellIn
              << ", quality: " << obj.quality;
}

TEST(GildedRoseApprovalTests, VerifyOneUpdate)
{
    std::vector<Item> items;

    items.push_back({"Apple", 0, 0});
    items.push_back({"Apple", 2, 1});
    items.push_back({"Apple", 0, 3});
    items.push_back({"Apple", -1, 0});
    items.push_back({"Apple", -1, 2});
    items.push_back({"Apple", 10, 50});
    items.push_back({"Apple", 10, 55});

    items.push_back({"Aged Brie", 10, 10});
    items.push_back({"Aged Brie", 0, 10});
    items.push_back({"Aged Brie", 0, 50});
    items.push_back({"Aged Brie", 10, 50});
    items.push_back({"Aged Brie", -1, 50});
    items.push_back({"Aged Brie", -1, 10});

    items.push_back({"Sulfuras, Hand of Ragnaros", 20, 80});
    items.push_back({"Sulfuras, Hand of Ragnaros", -1, 51});

    items.push_back({"Backstage passes to a TAFKAL80ETC concert", 20, 11});
    items.push_back({"Backstage passes to a TAFKAL80ETC concert", 10, 11});
    items.push_back({"Backstage passes to a TAFKAL80ETC concert", 5, 11});
    items.push_back({"Backstage passes to a TAFKAL80ETC concert", 0, 11});
    items.push_back({"Backstage passes to a TAFKAL80ETC concert", 20, 50});
    items.push_back({"Backstage passes to a TAFKAL80ETC concert", 0, 50});
    items.push_back({"Backstage passes to a TAFKAL80ETC concert", -1, 50});

    GildedRose app(items);
    app.updateQuality();

    ApprovalTests::Approvals::verifyAll("OneUpdate", items);
};

TEST(GildedRoseApprovalTests, VerifyTwoUpdates)
{
    std::vector<Item> items;

    items.push_back({"Apple", 0, 0});
    items.push_back({"Apple", 2, 1});
    items.push_back({"Apple", 0, 3});
    items.push_back({"Apple", -1, 0});
    items.push_back({"Apple", -1, 2});
    items.push_back({"Apple", 10, 50});
    items.push_back({"Apple", 10, 55});

    items.push_back({"Aged Brie", 10, 10});
    items.push_back({"Aged Brie", 0, 10});
    items.push_back({"Aged Brie", 0, 50});
    items.push_back({"Aged Brie", 10, 50});
    items.push_back({"Aged Brie", -1, 50});
    items.push_back({"Aged Brie", -1, 10});

    items.push_back({"Sulfuras, Hand of Ragnaros", 20, 80});
    items.push_back({"Sulfuras, Hand of Ragnaros", -1, 51});

    items.push_back({"Backstage passes to a TAFKAL80ETC concert", 20, 11});
    items.push_back({"Backstage passes to a TAFKAL80ETC concert", 10, 11});
    items.push_back({"Backstage passes to a TAFKAL80ETC concert", 5, 11});
    items.push_back({"Backstage passes to a TAFKAL80ETC concert", 0, 11});
    items.push_back({"Backstage passes to a TAFKAL80ETC concert", 20, 50});
    items.push_back({"Backstage passes to a TAFKAL80ETC concert", 0, 50});
    items.push_back({"Backstage passes to a TAFKAL80ETC concert", -1, 50});

    GildedRose app(items);
    app.updateQuality();
    app.updateQuality();

    ApprovalTests::Approvals::verifyAll("TwoUpdates", items);
};
