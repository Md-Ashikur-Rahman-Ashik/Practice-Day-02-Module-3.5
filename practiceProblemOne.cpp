#include <bits/stdc++.h>
using namespace std;
vector<int> adjacencyList[1005];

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

    int desiredNode;
    cin >> desiredNode;

    vector<int> finalVector;

    for (auto childNode : adjacencyList[desiredNode])
    {
        finalVector.push_back(childNode);
    }


    cout << finalVector.size() << endl;

    return 0;
}