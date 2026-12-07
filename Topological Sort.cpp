#include <iostream>
#include <queue>
using namespace std;  

int graph[8][8] = {  
    // A B C D E F G H  
    {0,1,2,3,0,0,0,0}, // A  
    {0,0,0,5,0,0,0,12}, // B  
    {0,0,0,2,4,0,0,0}, // C  
    {0,0,0,0,1,1,0,0}, // D  
    {0,0,0,0,0,0,6,0}, // E  
    {0,0,0,0,0,0,0,0}, // F  
    {0,0,0,0,0,0,0,2}, // G  
    {0,0,0,0,0,0,0,0}  // H  
};  

int main()  
{  
    int indegree[8] = {0};     
    queue<int> q;  

    // Calculate indegree     
    for (int i = 0; i < 8; i++)  
    {         
        for (int j = 0; j < 8; j++)  
        {  
            if (graph[i][j] != 0)  
            {  
                indegree[j]++;  
            }  
        }  
    }  

    // Insert vertices having indegree 0     
    for (int i = 0; i < 8; i++)  
    {  
        if (indegree[i] == 0)  
        {  
            q.push(i);  
        }  
    }  

    int count = 0;  

    cout << "Kahn's Algorithm (Topological Sorting):\n";  

    while (!q.empty())  
    {  
        int v = q.front();  
        q.pop();  

        cout << char(v + 'A') << " ";  

        count++;  

        // Remove outgoing edges  
        for (int i = 0; i < 8; i++)  
        {  
            if (graph[v][i] != 0)  
            {  
                indegree[i]--;  

                if (indegree[i] == 0)  
                {  
                    q.push(i);  
                }  
            }  
        }  
    }  

    // Check for cycle     
    if (count != 8)  
    {  
        cout << "\nCycle detected! Topological sorting not possible.";  
    }      
    else  
    {  
        cout << "\n\nTopological Sorting Completed!";  
    }  

    return 0;  
}

