// Input
// 3 4
// ....
// .#..
// .#..
// 1 2
// 2 0

#include <bits/stdc++.h>
using namespace std;

int row, column;
char grid[105][105];
bool visitedArray[105][105];
vector<pair<int, int>> pairVector = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};
int levelArray[105][105];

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

void bfs(int rowOfSource, int columnOfSource)
{
    queue<pair<int, int>> pairQueue;
    pairQueue.push({rowOfSource, columnOfSource});
    visitedArray[rowOfSource][columnOfSource] = true;
    levelArray[rowOfSource][columnOfSource] = 0;

    while (!pairQueue.empty())
    {
        pair<int, int> parentNode = pairQueue.front();
        pairQueue.pop();

        int rowOfParent = parentNode.first;
        int columnOfParent = parentNode.second;

        // cout << rowOfParent << " " << columnOfParent << endl;

        for (int i = 0; i < 4; i++)
        {
            int rowOfChild = rowOfParent + pairVector[i].first;
            int columnOfChild = columnOfParent + pairVector[i].second;

            if (valid(rowOfChild, columnOfChild) == true && visitedArray[rowOfChild][columnOfChild] == false && grid[rowOfChild][columnOfChild] == '.')
            {
                pairQueue.push({rowOfChild, columnOfChild});
                visitedArray[rowOfChild][columnOfChild] = true;
                levelArray[rowOfChild][columnOfChild] = levelArray[rowOfParent][columnOfParent] + 1;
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
    memset(levelArray, -1, sizeof(levelArray));

    int rowOfSource, columnOfSource, rowOfDestination, columnOfDestination;
    cin >> rowOfSource >> columnOfSource >> rowOfDestination >> columnOfDestination;
    bfs(rowOfSource, columnOfSource);

    cout << levelArray[rowOfDestination][columnOfDestination] << " " << endl;

    return 0;
}