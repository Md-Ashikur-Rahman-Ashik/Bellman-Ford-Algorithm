#include <bits/stdc++.h>
using namespace std;

class Edge
{
public:
    int firstNode, secondNode, cost;

    Edge(int firstNode, int secondNode, int cost)
    {
        this->firstNode = firstNode;
        this->secondNode = secondNode;
        this->cost = cost;
    }
};

int numberOfNode, numberOfEdge;
vector<Edge> edgeList;
int distanceArray[1005];

void bellmanFord()
{
    for (int i = 0; i < numberOfNode - 1; i++)
    {
        for (auto individualEdge : edgeList)
        {
            int firstNode = individualEdge.firstNode;
            int secondNode = individualEdge.secondNode;
            int cost = individualEdge.cost;

            if (distanceArray[firstNode] != INT_MAX && distanceArray[firstNode] + cost < distanceArray[secondNode])
            {
                distanceArray[secondNode] = distanceArray[firstNode] + cost;
            }
        }
    }

    bool cycle = false;

    for (auto individualEdge : edgeList)
    {
        int firstNode = individualEdge.firstNode;
        int secondNode = individualEdge.secondNode;
        int cost = individualEdge.cost;

        if (distanceArray[firstNode] != INT_MAX && distanceArray[firstNode] + cost < distanceArray[secondNode])
        {
            cycle = true;
            break;
        }
    }

    if (cycle == true)
    {
        cout << "Negative Weighted Cycle Detected" << endl;
    }
    else
    {
        for (int i = 0; i < numberOfNode; i++)
        {
            cout << i << " -> " << distanceArray[i] << endl;
        }
    }
}

int main()
{
    cin >> numberOfNode >> numberOfEdge;

    for (int i = 0; i < numberOfEdge; i++)
    {
        int firstNode, secondNode, cost;
        cin >> firstNode >> secondNode >> cost;

        edgeList.push_back(Edge(firstNode, secondNode, cost));
    }

    for (int i = 0; i < numberOfNode; i++)
    {
        distanceArray[i] = INT_MAX;
    }

    distanceArray[0] = 0;

    bellmanFord();

    return 0;
}

// Input
// 4 4
// 0 1 5
// 1 2 3
// 2 3 2
// 3 1 -6