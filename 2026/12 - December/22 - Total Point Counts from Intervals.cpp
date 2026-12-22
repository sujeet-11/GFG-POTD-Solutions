#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
  vector<int> pointCounts(int n, vector<vector<int>> &intervals) {
    vector<int> diff(n, 0);
    for (int i = 0; i < (int) intervals.size(); i++) {
      int l = intervals[i][0];
      int r = intervals[i][1];
      int val = intervals[i][2];
      diff[l] += val;
      if (r + 1 < n) {
        diff[r + 1] -= val;
      }
    }
    int sum = 0;
    vector<int> result(n);
    for (int i = 0; i < n; i++) {
      sum += diff[i];
      result[i] = sum;
    }
    return result;
  }
};
