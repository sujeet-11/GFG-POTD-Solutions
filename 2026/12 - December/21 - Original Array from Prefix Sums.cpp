#include <bits/stdc++.h>
using namespace std;
using ll = long long;

class Solution {
public:
  vector<int> decodeArray(vector<int> &presum) {
    int n = (int) presum.size();
    vector<int> result(n);
    result[0] = presum[0];
    for (int i = 1; i < n; i++) {
      result[i] = presum[i] - presum[i - 1];
    }
    return result;
  }
};
