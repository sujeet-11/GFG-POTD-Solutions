#include<bits/stdc++.h>
using namespace std;
using ll = long long;

class Solution {
public:
  int getMinDiff(vector<int> &a, int k) {
    int n = (int) a.size();
    sort(a.begin(), a.end());
    int result = a[n - 1] - a[0];
    for (int i = 1; i < n; i++) {
      if (a[i] < k) continue;
      int small = min(a[0] + k, a[i] - k);
      int big = max(a[n - 1] - k, a[i - 1] + k);
      result = min(result, big - small);
    }
    return result;
  }
};
