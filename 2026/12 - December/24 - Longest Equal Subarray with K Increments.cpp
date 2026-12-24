#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
  int longestEqualK(vector<int>& arr, int k) {
    int n = (int) arr.size();
    deque<int> dq;
    int max_len = 0;
    long long sum = 0;
    int l = 0;
    for (int r = 0; r < n; r++) {
      sum += arr[r];
      while (!dq.empty() && arr[dq.back()] <= arr[r]) {
        dq.pop_back();
      }
      dq.push_back(r);
      while (1LL * arr[dq.front()] * (r - l + 1) - sum > k) {
        if (dq.front() == l) {
          dq.pop_front();
        }
        sum -= arr[l];
        l++;
      }
      max_len = max(max_len, r - l + 1);
    }
    return max_len;
  }
};
