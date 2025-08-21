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

int row, column;
int grid[105][105];
bool visitedArray[105][105];

bool valid(int rowOfChild, int columnOfChild)
{
    if (rowOfChild < 0 || rowOfChild >= row || columnOfChild < 0 || columnOfChild >= column)
    {
        return false;
    }
    else
    {
        true;
    }
}

// void dfs(int rowOfSource)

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