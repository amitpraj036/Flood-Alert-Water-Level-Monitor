#include <iostream>
#include <string>
using namespace std; 

class Gauge
{
public:
    string name;
    float waterLevel;
    float previousLevel;
    const float dangerLevel; //danger level ko constant banane ke liye

    Gauge(string n, float w, float d) : dangerLevel(d) // Constructor se phele danger level initialise kerna
    {
       if(w < 0 || d <=0)
        {
            throw "Invalid guage reading or Danger Level!";
        }
        name = n;
        waterLevel = w ;
        previousLevel = w ;
    }

    void display()
    {
        cout << "Gauge Name: " << name << endl;
        cout << "Water Level: " << waterLevel << " metres" << endl;
        cout << "Danger Level : " << dangerLevel << " meters " << endl;
    }
     //operator overloading function 
    void operator+=(float increase){

        if(increase < 0)
        {
            throw "Invalid water level increase!" ;
        }
        previousLevel = waterLevel;
        waterLevel=waterLevel + increase ;
    }
    
    bool operator>(float level) // comparison ke liye
    {
      return waterLevel>level;
    }

    float operator-(float previous) //Water rise or fall dekhne ke liye
    {
        return waterLevel - previous ;
    }
};

class RiverStation
{
public:
    Gauge gauges[4];

    RiverStation() :
        gauges{
        Gauge("River A", 3.5, 5.0),
        Gauge("River B", 4.0, 5.5),
        Gauge("River C", 4.5, 6.0),
        Gauge("River D", 5.0, 6.5)
    }
    {
    }
    void showAllReports()
    {
        for(int i = 0; i < 4; i++)
        {
            cout << "\n-------------------" << endl;

            gauges[i].display();
              float rise = gauges[i] - gauges[i].previousLevel;
            cout << "Water Rise: " << rise << " metres" << endl;

            if(gauges[i] > gauges[i].dangerLevel)
            {
                cout << "Status: FLOOD ALERT!" << endl;
            }
            else
            {
                cout << "Status: SAFE" << endl;
            }
        }
    }

    void updateWaterLevel(int index, float increase)
    {
        if(index < 0 || index >= 4)
        {
            throw "Invalid Gauge Index!";
        }

        gauges[index] += increase;
    }
};

int main()
{
RiverStation station;

    try
    {
        station.updateWaterLevel(0, 1.5);
        station.showAllReports();
    }
    catch(const char* error)
    {
        cout << "Error: " << error << endl;
    }

        return 0;
}
    