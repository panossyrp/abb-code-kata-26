#include "GildedRose.h"

using namespace std;

GildedRose::GildedRose(vector<Item> &items) : items(items)
{
}

void update_backstage(Item &input)
{
    if (input.sellIn < 11)
    {
        if (input.quality < 50)
        {
            input.quality = input.quality + 1;
        }
    }

    if (input.sellIn < 6)
    {
        if (input.quality < 50)
        {
            input.quality = input.quality + 1;
        }
    }
}

void update_sulfuras(Item const &input)
{
}

bool check_if_normal_item(std::string input_name)
{
    return (input_name != "Aged Brie" && input_name != "Backstage passes to a TAFKAL80ETC concert" && input_name != "Sulfuras, Hand of Ragnaros");
}

void GildedRose::updateQuality()
{
    for (int i = 0; i < items.size(); i++)
    {
        // This if checks normal items
        if (check_if_normal_item(items[i].name))
        {
            if (items[i].quality > 0) // Could be applicable for all cases
            {
                items[i].quality = items[i].quality - 1;
            }
        }
        else // Aged Brie and Backstage
        {
            if (items[i].quality < 50)
            {
                items[i].quality = items[i].quality + 1;

                if (items[i].name == "Backstage passes to a TAFKAL80ETC concert")
                {
                    update_backstage(items[i]);
                }
            }
        }

        if (items[i].name != "Sulfuras, Hand of Ragnaros")
        {
            items[i].sellIn = items[i].sellIn - 1;
        }

        if (items[i].sellIn < 0)
        {
            if (items[i].name != "Aged Brie")
            {
                if (items[i].name != "Backstage passes to a TAFKAL80ETC concert")
                {
                    if (items[i].quality > 0)
                    {
                        if (items[i].name != "Sulfuras, Hand of Ragnaros")
                        {
                            items[i].quality = items[i].quality - 1;
                        }
                    }
                }
                else
                {
                    items[i].quality = items[i].quality - items[i].quality;
                }
            }
            else
            {
                if (items[i].quality < 50)
                {
                    items[i].quality = items[i].quality + 1;
                }
            }
        }
    }
}
