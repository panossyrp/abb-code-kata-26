#include "GildedRose.h"

using namespace std;

GildedRose::GildedRose(vector<Item> &items) : items(items)
{
}

void update_backstage(Item &input)
{
    if (input.quality < 50)
    {
        input.quality = input.quality + 1;
    }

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

bool is_normal_item(std::string input_name)
{
    return (input_name != "Aged Brie" && input_name != "Backstage passes to a TAFKAL80ETC concert" && input_name != "Sulfuras, Hand of Ragnaros");
}

void update_normal_item(Item &input)
{
    if (input.quality > 0) // Could be applicable for all cases
    {
        input.quality = input.quality - 1;
    }

    if (input.sellIn < 0)
    {
        if (input.quality > 0)
        {
            input.quality = input.quality - 1;
        }
    }
}

void GildedRose::updateQuality()
{
    for (int i = 0; i < items.size(); i++)
    {

        if (items[i].name != "Sulfuras, Hand of Ragnaros")
        {
            items[i].sellIn = items[i].sellIn - 1;
        }

        // This if checks normal items
        if (is_normal_item(items[i].name))
        {
            update_normal_item(items[i]);
        }
        else if (items[i].name == "Backstage passes to a TAFKAL80ETC concert") // Aged Brie and Backstage
        {

            update_backstage(items[i]);
        }
        else if (items[i].name == "Aged Brie")
        {
            if (items[i].quality < 50)
            {
                items[i].quality = items[i].quality + 1;
            }
        }

        if (items[i].sellIn < 0)
        {
            if (items[i].name == "Backstage passes to a TAFKAL80ETC concert")
            {
                items[i].quality = items[i].quality - items[i].quality;
            }
            else if (items[i].name == "Aged Brie")
            {
                if (items[i].quality < 50)
                {
                    items[i].quality = items[i].quality + 1;
                }
            }
        }
    }
}
