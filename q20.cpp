#include <iostream>
#include <vector>
#include <queue>

using namespace std;

int minCostToConnectRopes(vector<int>& ropes) {
   
    priority_queue<int, vector<int>, greater<int>> minHeap;
    
    for (int r : ropes) {
        minHeap.push(r);
    }
    
    int totalCost = 0;
    
    while (minHeap.size() > 1) {
        int first = minHeap.top(); minHeap.pop();
        int second = minHeap.top(); minHeap.pop();
        
        int currentCost = first + second;
        totalCost += currentCost;
        
        minHeap.push(currentCost);
    }
    
    return totalCost;
}