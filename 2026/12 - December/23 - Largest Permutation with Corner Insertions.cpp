#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
  vector<int> largestPermutation(vector<int> &arr) {
    int n = (int) arr.size();
    deque<int> dq;
    for (int i = 0; i < n; i++) {
      if (dq.front() > arr[i]) {
        dq.push_back(arr[i]);
      } else {
        dq.push_front(arr[i]);
      }
    }
    vector<int> ans;
    while (!dq.empty()) {
      ans.push_back(dq.front());
      dq.pop_front();
    }
    return ans;
  }
};
