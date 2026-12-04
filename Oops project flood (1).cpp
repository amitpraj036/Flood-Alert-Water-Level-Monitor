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

    void display() const
    {
        cout << "Gauge Name: " << name << endl;
        cout << "Water Level: " << waterLevel << " metres" << endl;
        cout << "Danger Level : " << dangerLevel << " meters " << endl;
    }
    //operator overloading function
    void operator+=(float increase) {

        if(increase < 0)
        {
            throw "Invalid water level increase!" ;
        }
        previousLevel = waterLevel;
        waterLevel=waterLevel + increase ;
    }

    bool operator>(float level) const // comparison ke liye
    {
        return waterLevel>level;
    }

    float operator-(float previous) const //Water rise or fall dekhne ke liye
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
    void showAllReports() const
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

    void showAlertList() const
    {
        string alerts[4];
        int count = 0;

        for(int i = 0; i < 4; i++)
        {
            if(gauges[i] > gauges[i].dangerLevel)
            {
                alerts[count] = gauges[i].name;
                count++;
            }
        }

        cout << "\n===== FLOOD ALERT LIST =====" << endl;

        if(count == 0)
        {
            cout << "No Flood Alerts!" << endl;
        }
        else
        {
            for(int i = 0; i < count; i++)
            {
                cout << i + 1 << ". " << alerts[i] << endl;
            }
        }
    }

    void runSystem()
    {
        int choice;
        int index;
        float increase;

        do
        {
            cout << "\n1. Show All Reports" << endl;
            cout << "2. Update Water Level" << endl;
            cout << "3. Show Flood Alert List" << endl;
            cout << "4. Exit" << endl;

            cout << "Enter your choice: ";

            if(!(cin >> choice))
            {
                cout << "Invalid input! Enter a number." << endl;
                cin.clear();
                cin.ignore(1000, '\n');
                continue;
            }

            switch(choice)
            {
            case 1:
                showAllReports();
                break;

            case 2:
                cout << "Select Gauge (0-3): ";

                if(!(cin >> index))
                {
                    cout << "Invalid Gauge Index!" << endl;
                    cin.clear();
                    cin.ignore(1000, '\n');
                    break;
                }

                cout << "Enter water level increase: ";

                if(!(cin >> increase))
                {
                    cout << "Invalid water level input!" << endl;
                    cin.clear();
                    cin.ignore(1000, '\n');
                    break;
                }

                try
                {
                    updateWaterLevel(index, increase);
                    cout << "Water level updated successfully!" << endl;
                }
                catch(const char* error)
                {
                    cout << "Error: " << error << endl;
                }
                break;

            case 3:
                showAlertList();
                break;

            case 4:
                cout << "Exiting System..." << endl;
                break;

            default:
                cout << "Invalid Choice!" << endl;
            }

        } while(choice != 4);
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
    try
    {
        RiverStation station;
        station.runSystem();
    }
    catch(const char* error)
    {
        cout << "Error: " << error << endl;
    }

    return 0;
}    