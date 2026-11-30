#include <iostream>
using namespace std;

class Gauge
{
public:
    string name;
    float waterLevel;

    void display()
    {
        cout << "Gauge Name: " << name << endl;
        cout << "Water Level: " << waterLevel << " metres" << endl;
    }

};

int main()
{
    Gauge g1;
    Gauge g2;

    g1.name = "River A";
    g1.waterLevel = 3.5;
    
    g2.name="River B";
    g2.waterLevel=2.7;

    g1.display();
    g2.display();

    return 0;
}