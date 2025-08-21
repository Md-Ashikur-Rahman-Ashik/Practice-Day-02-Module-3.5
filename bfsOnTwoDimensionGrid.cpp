// Input
// 3 4
// ....
// ....
// ....
// 1 2

#include <bits/stdc++.h>
using namespace std;

int row, column;
int grid[105][105];
bool visitedArray[105][105];
vector<pair<int, int>> pairVector = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};

bool valid(int rowOfChild, int columnOfChild)
{
    if (rowOfChild < 0 || rowOfChild >= row || columnOfChild < 0 || columnOfChild >= column)
    {
        return false;
    }
    else
    {
        return true;
    }
}

void bfs(int sourceNode)
{
    queue<int> integerQueue;
    integerQueue.push(sourceNode);
    visitedArray[sourceNode] = true;

    while (!integerQueue.empty())
    {
        int parentNode = integerQueue.front();
        integerQueue.pop();

        for (auto childNode : grid[parentNode])
        {
            if (visitedArray[childNode] == false)
            {
                integerQueue.push(childNode);
                visitedArray[childNode] = true;
            }
        }
    }
}

int main()
{
    cin >> row >> column;
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < column; j++)
        {
            cin >> grid[i][j];
        }
    }

    memset(visitedArray, false, sizeof(visitedArray));

    return 0;
}