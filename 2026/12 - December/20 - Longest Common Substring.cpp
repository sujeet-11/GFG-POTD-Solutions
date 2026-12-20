#include <bits/stdc++.h>
using namespace std;
using ll = long long;

class Solution {
public:
  int longCommSubstr(string& s1, string& s2) {
    int n = (int) s1.size();
    int m = (int) s2.size();
    vector<int> prev(m + 1, 0);
    vector<int> cur(m + 1, 0);
    int result = 0;
    for (int i = 0; i < n; i++) {
      for (int j = 0; j < m; j++) {
        if (s1[i] == s2[j]) {
          cur[j + 1] = 1 + prev[j];
          result = max(result, cur[j + 1]);
        } else {
          cur[j + 1] = 0;
        }
      }
      prev = cur;
    }
    return result;
  }
};
