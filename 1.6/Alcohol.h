#ifndef ALCOHOL_H
#define ALCOHOL_H

#include <string>

class Alcohol {
public:
    // 🔥 ВКЛАДЕНИЙ КЛАС
    class Liquid {
    private:
        std::string name;
        double density;

    public:
        Liquid();
        Liquid(std::string name, double density);

        std::string getName() const;
        double getDensity() const;

        void setName(std::string name);
        void setDensity(double density);

        void Init(std::string name, double density);
        void Read();
        void Display() const;
        std::string toString() const;

        void reassign(std::string name, double density);
    };

private:
    Liquid liquid;
    double strength;

public:
    Alcohol();
    Alcohol(Liquid liquid, double strength);

    Liquid getLiquid() const;
    double getStrength() const;

    void setLiquid(Liquid liquid);
    void setStrength(double strength);

    void Init(Liquid liquid, double strength);
    void Read();
    void Display() const;
    std::string toString() const;

    void reassign(Liquid liquid, double strength);
};

#endif