#ifndef WATER_H
#define WATER_H

enum class WaterType { Sea, Ocean, Lake, River };
class Water {
    char* name = nullptr;
    int width = 0;
    int height = 0;
    int depth = 0;
    WaterType type = WaterType::Sea;

    static Water *waters_list;
    static int waters_count;

    const char* WaterTypeToString(WaterType type) const;
    static bool CanSort();

public:

    static void AddWaterToList(const Water& water);
    static void RemoveWaterFromList(const Water& water);
    static void CleanUpWatersList();
    Water();
    Water(char const *name, const int width, const int height, const int depth, const WaterType type);

    Water(const Water& other);
    ~Water() { delete[] this->name; }
    Water& operator=(const Water &other);


    void SetName(const char* name);
    void SetWidth(const int width);
    void SetHeight(const int height);
    void SetDepth(const int depth);

    char* GetName() const { return name; }
    int GetWidth() const { return width; }
    int GetHeight() const { return height; }
    int GetDepth() const { return depth; }

    void CalculateVolume() const;
    long long GetCalculatedVolume() const;
    void PrintInfo() const;
    void CalculateArea() const;
    long long GetCalculatedArea() const;
    void CompareArea(const Water& other) const;
    void CompareWaterTypes(const Water& other) const;
    static void PrintWatersList();
    static void PrintWatersCount();
    static void SortWatersByWidth();
    static void SortWatersByHeight();
    static void SortWatersByDepth();
    static void SortWatersByArea();
    static void SortWaterByVolume();

};



#endif
