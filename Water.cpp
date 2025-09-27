#include "Water.h"
#include <iostream>
#include <__ostream/basic_ostream.h>

Water::Water() {
    name = nullptr;
    width = 0;
    height = 0;
    depth = 0;
    type = WaterType::Sea;

}
void Water::SetHeight(const int height) {
    if (height < 0) {
        std::cerr << "Invalid height\n";
        return;
    }
    this->height = height;
}

void Water::SetDepth(const int depth) {
    if (depth < 0) {
        std::cerr << "Invalid depth\n";
        return;
    }
    this->depth = depth;
}
Water& Water::operator=(const Water &other) {
    if (this == &other) return *this;

    char* temp_name = nullptr;
    if (other.name != nullptr) {
        temp_name = new char[strlen(other.name) + 1];
        strcpy(temp_name, other.name);
    }
    delete[] name;
    name = temp_name;

    width = other.width;
    height = other.height;
    depth = other.depth;
    type = other.type;

    return *this;
}


void Water::SetWidth(const int width) {
    if (width < 0) {
        std::cerr << "Invalid width\n";
        return;
    }
    this->width = width;
}

void Water::SetName(const char *name) {
    if (name == nullptr) {
        delete[] this->name;
        this->name = nullptr;
        return;
    }

    char* temp_name = new char[strlen(name) + 1];
    strcpy(temp_name, name);

    delete[] this->name;
    this->name = temp_name;
}

Water::Water(char const *name, const int width, const int height, const int depth, const WaterType type) {
    this->name = nullptr;
    SetName(name);
    SetWidth(width);
    SetHeight(height);
    SetDepth(depth);
    this->type = type;

}
Water::Water(const Water &other) {
    if (other.name != nullptr) {
        name = new char[strlen(other.name) + 1];
        strcpy(name, other.name);
    } else name = nullptr;
    width = other.width;
    height = other.height;
    depth = other.depth;
    type = other.type;
}


void Water::CalculateVolume() const {
    long long volume = static_cast<long long>(width) * height * depth;
    std::cout << "Volume of the " << name << " is " << volume << " m³\n";
}

long long Water::GetCalculatedVolume() const {
    return static_cast<long long>(width) * height * depth;
}

const char *Water::WaterTypeToString(const WaterType type) const {
    switch (type) {
        case WaterType::Lake:
            return "Lake";
        case WaterType::Ocean:
            return "Ocean";
        case WaterType::River:
            return "River";
        case WaterType::Sea:
            return "Sea";
        default:
            return "Unknown";
    }
}

bool Water::CanSort() {
    if (waters_list == nullptr) {
        std::cerr << "Invalid list\n";
        return false;
    }
    if (waters_count == 0) {
        std::cerr << "No waters found\n";
        return false;
    }
    if (waters_count == 1) {
        std::cerr << "Only one water found\n";
        return false;
    }
    return true;
}

void Water::PrintInfo() const {
    std::cout << "\n-----------------------\n";
    std::cout << "Name: " << (name ? name : "Unknown")
    << "\nWidth: " << width << " m"
    << "\nHeight: " << height << " m"
    << "\nDepth: " << depth << " m"
    << "\nType: " << WaterTypeToString(type);
    std::cout << "\n-----------------------\n";
}
void Water::PrintWatersList() {
    for (int i = 0; i < waters_count; i++)
        waters_list[i].PrintInfo();
}

void Water::PrintWatersCount() {
    std::cout << "Total number of waters: " << waters_count << "\n";
}

void Water::SortWatersByWidth() {
    if (!CanSort()) return;
    for (int i = 0; i < waters_count - 1; i++) {
        for (int j = waters_count - 1; j > i; j--) {
            if (waters_list[j].GetWidth() < waters_list[j - 1].GetWidth())
                std::swap(waters_list[j], waters_list[j - 1]);
        }
    }
}

void Water::SortWatersByHeight() {
    if (!CanSort()) return;
    for (int i = 0; i < waters_count - 1; i++) {
        for (int j = waters_count - 1; j > i; j--) {
            if (waters_list[j].GetHeight() < waters_list[j - 1].GetHeight())
                std::swap(waters_list[j], waters_list[j - 1]);
        }
    }
}
void Water::SortWatersByDepth() {
    if (!CanSort()) return;
    for (int i = 0; i < waters_count - 1; i++) {
        for (int j = waters_count - 1; j > i; j--) {
            if (waters_list[j].GetDepth() < waters_list[j - 1].GetDepth())
                std::swap(waters_list[j], waters_list[j - 1]);
        }
    }
}

void Water::SortWatersByArea() {
    if (!CanSort()) return;
    for (int i = 0; i < waters_count - 1; i++) {
        for (int j = waters_count - 1; j > i; j--) {
            if (waters_list[j].GetCalculatedArea() < waters_list[j - 1].GetCalculatedArea())
                std::swap(waters_list[j], waters_list[j - 1]);
        }
    }
}

void Water::SortWaterByVolume() {
    if (!CanSort()) return;
    for (int i = 0; i < waters_count - 1; i++) {
        for (int j = waters_count - 1; j > i; j--) {
            if (waters_list[j].GetCalculatedVolume() < waters_list[j - 1].GetCalculatedVolume())
                std::swap(waters_list[j], waters_list[j - 1]);
        }
    }
}


void Water::CalculateArea() const {
    long long total_area = static_cast<long long>(width) * height;
    std::cout << "Total Area of the " << (name ? name : "Unknown") << " is " << total_area << " m²\n";
}

long long Water::GetCalculatedArea() const {
    return static_cast<long long>(width) * height;
}

void Water::CompareArea(const Water &other) const {
    if (other.type != this->type) {
        std::cerr << "Can't compare different water types\n";
        return;
    }
    long long initial_area = this->GetCalculatedArea();
    long long compare_are = other.GetCalculatedArea();
    long long area_difference = std::abs(initial_area - compare_are);

    std::cout << "Difference in area between " << (name ? name : "Unknown") << " and "
    << (other.name ? other.name : "Unknown") << " is " << area_difference << " m²\n";
}

void Water::CompareWaterTypes(const Water &other) const {
    other.type == this->type ?
    std::cout << "Same type\n" : std::cout << "Different types\n";
}

int Water::waters_count = 0;
Water* Water::waters_list = nullptr;

void Water::AddWaterToList(const Water &water) {
    Water *buffer_list = new Water[waters_count + 1];

    for (int i = 0; i < waters_count; i++)
        buffer_list[i] = waters_list[i];

    buffer_list[waters_count] = water;
    delete[] waters_list;
    waters_list = buffer_list;
    waters_count++;
}

void Water::RemoveWaterFromList(const Water &water) {
    Water *buffer_list = new Water[waters_count - 1];

    for (int i = 0; i < waters_count - 1; i++)
        buffer_list[i] = waters_list[i];

    buffer_list[waters_count] = water;
    delete[] waters_list;
    waters_list = buffer_list;
    waters_count--;
}

void Water::CleanUpWatersList() {
    delete[] waters_list;
    waters_list = nullptr;
    waters_count = 0;
}



