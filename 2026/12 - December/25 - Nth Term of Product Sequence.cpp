#include <bits/stdc++.h>
using namespace std;

class Solution {
private:
  long long power(long long x, long long y, long long p) {
    long long res = 1;
    x %= p;
    while (y > 0) {
      if (y & 1) {
        res = (res * x) % p;
      }
      y >>= 1;
      x = (x * x) % p;
    }
    return res;
  }
public:
  int findNthTerm(int n, vector<int>& arr) {
    const int MOD = 1000000007;
    int k = (int) arr.size();
    if (n < k) {
      return arr[n] % MOD;
    }
    vector<long long> window(k);
    long long prod = 1;
    for (int i = 0; i < k; i++) {
      window[i] = arr[i] % MOD;
      prod = (prod * window[i]) % MOD;
    }
    long long cur = prod;
    long long front = 0;
    for (int i = k; i < n; i++) {
      long long oldest = window[front];
      long long inv = power(oldest, MOD - 2, MOD);
      prod = (prod * inv) % MOD;
      prod = (prod * cur) % MOD;
      window[front] = cur;
      front = (front + 1) % k;
      cur = prod;
    }
    return cur;
  }
};
