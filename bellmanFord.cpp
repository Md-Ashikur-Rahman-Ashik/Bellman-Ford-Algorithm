#include <bits/stdc++.h>
using namespace std;

int distanceArray[1005];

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

int main()
{
    int numberOfNode, numberOfEdge;
    cin >> numberOfNode >> numberOfEdge;

    vector<Edge> edgeList;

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

    for (int i = 0; i < numberOfNode; i++)
    {
        cout << i << " -> " << distanceArray[i] << endl;
    }
    

    return 0;
}

// Input
// 4 4
// 0 2 5
// 0 3 12
// 2 1 2
// 1 3 3