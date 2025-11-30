#include <iostream>
#include <vector>
#include <unordered_map>
#include <set>
#include <algorithm>

using namespace std;

vector<pair<int, int>> twoSum(vector<int>& nums, int target) {
    unordered_map<int, int> seen;
    set<pair<int, int>> uniquePairs;
    
    for (int num : nums) {
        int complement = target - num;
        
        if (seen.find(complement) != seen.end()) {
            
            int a = min(num, complement);
            int b = max(num, complement);
            uniquePairs.insert({a, b});
        }
        
        seen[num]++;
    }
    
    return vector<pair<int, int>>(uniquePairs.begin(), uniquePairs.end());
}