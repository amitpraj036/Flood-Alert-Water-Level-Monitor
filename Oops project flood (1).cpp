#include <iostream>
#include <string>
using namespace std;

class Gauge
{
public:
    string name;
    float waterLevel;
    const float dangerLevel; //danger level ko constant banane ke liye

    Gauge(string n, float w, float d) : dangerLevel(d) // Constructor se phele danger level initialise kerna
    {
        name = n;
        waterLevel = w ;

    }

    void display()
    {
        cout << "Gauge Name: " << name << endl;
        cout << "Water Level: " << waterLevel << " metres" << endl;
        cout << "Danger Level : " << dangerLevel << " meters " << endl;
    }
     //operator overloading function 
    void operator+=(float increase){
      waterLevel=waterLevel + increase ;
    }
    
    bool operator>(float level) // comparison ke liye
    {
      return waterLevel>level;
    }
};

int main()
{
    Gauge g[4] = {
        Gauge("River A", 4.8, 5.0),
        Gauge("River B", 3.2, 5.5),
        Gauge("River C", 4.1, 5.0),
        Gauge("Dam Site", 7.0, 6.5)
    };
    //operator overloading concept
     g[0]+=1.2;
     g[1]+=0.5;
     g[2]+=2.0;

    for(int i = 0; i < 4; i++) {
        g[i].display();
        
        if(g[i]>g[i].dangerLevel) //compare kerne ke liye ki flood safe hai yaa nhi
        {
          cout << "ALERT! Flood Danger! " << endl;
        }
        else{
         cout << " Status : Safe " <<endl;
        }
        cout << endl;
        }

        return 0;
}
    