#include <iostream>

#include "Water.h"

int main() {
    Water test_water{"Black Sea", 3442, 6532, 234, WaterType::Sea};
    Water test_water_2{"Caribbean Sea", 6525, 10235, 400, WaterType::Sea};
    Water::AddWaterToList(test_water_2);
    Water::AddWaterToList(test_water);

    test_water.CalculateArea();
    Water::SortWatersByWidth();
    Water::PrintWatersList();

    Water::RemoveWaterFromList(test_water);
    Water::PrintWatersList();

    Water::CleanUpWatersList();
    return 0;
}
