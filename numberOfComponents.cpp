#include <bits/stdc++.h>
using namespace std;

// Input
// 8 6
// 1 2
// 0 5
// 2 3
// 6 7
// 4 5
// 1 3

vector<int> adjacencyList[1005];
bool visitedArray[1005];

void dfs(int sourceNode)
{
    visitedArray[sourceNode] = true;

    for (auto childNode : adjacencyList[sourceNode])
    {
        if (visitedArray[childNode] == false)
        {
            dfs(childNode);
        }
    }
}

int main()
{
    int numberOfNode, numberOfEdge;
    cin >> numberOfNode >> numberOfEdge;
    for (int i = 0; i < numberOfEdge; i++)
    {
        int firstNode, secondNode;
        cin >> firstNode >> secondNode;
        adjacencyList[firstNode].push_back(secondNode);
        adjacencyList[secondNode].push_back(firstNode);
    }

    memset(visitedArray, false, sizeof(visitedArray));

    int countElement = 0;

    for (int i = 0; i < numberOfNode; i++)
    {
        if (visitedArray[i] == false)
        {
            dfs(i);
            countElement++;
        }
    }

    cout << countElement << endl;

    return 0;
}