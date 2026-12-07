#include <iostream>
#include <queue>
#include <vector>
using namespace std;

struct Plane
{
    int id;
    int fuel;
    int time;
    int passengers;
};

struct Compare  
{  
    bool operator()(Plane a, Plane b)  
    {  
        if (a.fuel != b.fuel)             
            return a.fuel > b.fuel;  

        if (a.time != b.time)             
            return a.time > b.time;  

        return a.passengers < b.passengers;  
    }  
};  

int main()  
{  
    priority_queue<Plane, vector<Plane>, Compare> landingQueue;  

    // Plane data  
    // ID, Fuel, Time to runway, Passengers  
    Plane planes[10] =  
    {  
        {1, 37, 18, 41},  
        {2, 105, 12, 87},  
        {3, 41, 20, 313},  
        {4, 87, 10, 76},  
        {5, 313, 8, 225},  
        {6, 76, 15, 198},  
        {7, 225, 6, 76},  
        {8, 198, 14, 115},  
        {9, 76, 9, 150},  
        {10, 115, 11, 200}  
    };  

    // Add all planes to priority queue     
    for (int i = 0; i < 10; i++)  
    {  
        landingQueue.push(planes[i]);  
    }  

    cout << "SAFE AIRPLANE LANDING SYSTEM\n";     
    cout << "============================\n\n";  

    int landingOrder = 1;  

    while (!landingQueue.empty())  
    {  
        Plane p = landingQueue.top();         
        landingQueue.pop();  

        cout << "Landing Order: " << landingOrder << endl;         
        cout << "Plane: P" << p.id << endl;         
        cout << "Fuel: " << p.fuel << " liters" << endl;         
        cout << "Time to Runway: " << p.time << " minutes" << endl;         
        cout << "Passengers: " << p.passengers << endl;  

        // Safety condition         
        if (p.fuel < 50)  
        {  
            cout << "Priority: CRITICAL - Low Fuel" << endl;  
        }  
        else if (p.time <= 10)  
        {  
            cout << "Priority: HIGH - Near Runway" << endl;  
        }         
        else  
        {  
            cout << "Priority: NORMAL" << endl;  
        }  

        cout << "Status: LAND SAFELY" << endl;         
        cout << "---------------------------\n";  

        landingOrder++;  
    }  

    cout << "\nAll planes have been assigned a safe landing order.";  

    return 0;  
}

