#include <iostream>
#include <climits>
using namespace std;  

int graph[8][8] = {  
    // A B C D E F G H  
    {0,1,2,3,0,0,0,0}, // A  
    {1,0,0,5,0,0,0,12}, // B  
    {2,0,0,2,4,0,0,0}, // C  
    {3,5,2,0,1,1,0,0}, // D  
    {0,0,4,1,0,0,6,0}, // E  
    {0,0,0,1,0,0,0,0}, // F  
    {0,0,0,0,6,0,0,2}, // G  
    {0,12,0,0,0,0,2,0} // H  
};  

int main()  
{     
    int dist[8];     
    bool visited[8];     

    // Initial values     
    for (int i = 0; i < 8; i++)  
    {  
        dist[i] = INT_MAX;         
        visited[i] = false;  
    }  

    // Source = A     
    dist[0] = 0;     

    for (int count = 0; count < 8; count++)  
    {  
        int minDist = INT_MAX;          
        int u = -1;  

        // Find minimum distance vertex          
        for (int i = 0; i < 8; i++)  
        {  
            if (!visited[i] && dist[i] < minDist)  
            {  
                minDist = dist[i];                 
                u = i;  
            }  
        }  

        if (u == -1)             
            break;         

        visited[u] = true;         

        // Update adjacent vertices         
        for (int v = 0; v < 8; v++)  
        {  
            if (graph[u][v] != 0 &&                 
                !visited[v] &&                 
                dist[u] != INT_MAX &&                 
                dist[u] + graph[u][v] < dist[v])  
            {  
                dist[v] = dist[u] + graph[u][v];  
            }  
        }  
    }  

    cout << "Shortest distances from A:\n";      
    for (int i = 0; i < 8; i++)  
    {  
        cout << "A to " << char(i + 'A') << " = ";  

        if (dist[i] == INT_MAX)             
            cout << "INF";         
        else             
            cout << dist[i];  

        cout << endl;  
    }  

    return 0;  
}

