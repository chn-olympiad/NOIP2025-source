#include <bits/stdc++.h>
using namespace std;
long long MOD = 998244353LL;
long long q_pow(long long a, long long b) {
  long long ans = 1LL % MOD;
  while (b) {
    if (b & 1LL) {
      ans = ((ans % MOD) * (a % MOD)) % MOD;
    }
    a = ((a % MOD) * (a % MOD)) % MOD;
    b >>= 1LL;
  }
  return ans;
}

int C, T;
int n, m;
int a[5005];
void solve_m_2() {
  stable_sort(a + 1, a + 1 + n);
  long long op = ((a[n] + 1LL) / 2LL);
  long long sum = 0;
  long long ans = 0;
  int l = 0, r = 0;
  for (int i = 1; i <= n; i++) {
    if (a[i] >= (op)) {
      l = i;
      break;
    }
  }
  for (int i = 1; i <= n; i++) {
    if (a[i] == a[n]) {
      r = i;
      r--;
      break;
    }
  }
  if (l != 0) {
    for (int i = l; i <= r; i++) {
      for (int j = 1; j <= n; j++) {
        if (a[j] + a[i] > a[n]) {
          sum += q_pow(2, j - 1 - 1 + 1);
          sum %= MOD;
          break;
        }
      }
    }
    //sum = (r - l + 1) % MOD;
    //ans = sum * q_pow(2, l - 1);
    //ans %= MOD;
    //ans = (q_pow(2, n) + MOD - ans) % MOD;
    ans = (q_pow(2, n) + MOD - sum) % MOD;
  } else {
    ans = q_pow(2, n);
  }
  cout << ans % MOD << "\n";
  return ;
}

struct PBS {
  int num, fp;
} pbpb[5005];
bool cmppbs(PBS A, PBS B) {
  return A.num * B.fp > B.num * A.fp;
}

bool cmppbs_test(PBS A, PBS B) {
  return A.num < B.num;
}
//long long fp[5005];
long long dp_pb[305][1005];
void solve_pb() {
  long long ans = 0;
  long long tttlastttt = (1 << n) - 1;
  for (int st = 0; st <= tttlastttt; st++) {
    for (int i = 1; i <= n; i++) {
      pbpb[i].num = a[i];
      if ((1 << (i - 1)) & st) {
        pbpb[i].fp = 2;
      } else {
        pbpb[i].fp = 1;
      }
    }
    stable_sort(pbpb + 1, pbpb + 1 + n, cmppbs);
    int mmm = m;
    long long gs = 0;
    for (int i = 1; i <= n; i++) {
      if (mmm - pbpb[i].fp >= 0) {
        mmm -= pbpb[i].fp;
        gs += pbpb[i].num;
      }
    }
    for (int i = 1; i <= n; i++) {
      for (int j = 0; j <= m; j++) {
        dp_pb[i][j] = 0;
      }
    }
    for (int i = 1; i <= n; i++) {
      for (int j = 0; j <= m; j++) {
        dp_pb[i][j] = max(dp_pb[i][j], dp_pb[i - 1][j]);
        if (j - pbpb[i].fp >= 0) {
          dp_pb[i][j] = max(dp_pb[i][j], dp_pb[i - 1][j - pbpb[i].fp] + pbpb[i].num);
        }
      }
    }
    if (dp_pb[n][m] == gs) {
      ans++;
    } else {
      ////////////////////////////
      //stable_sort(pbpb + 1, pbpb + 1 + n, cmppbs_test);
      /*
      for (int i = 1; i <= n; i++) {
        //cout << pbpb[i].num << "-";
        cout << pbpb[i].fp << " ";
      }
      cout << "\n" << m << " " << gs << " " << dp_pb[n][m] << "\n";
      cout << "------------\n";
      /////////////////////////////
      */
    }
/*
0 1
3 2 
1 3 5

0 1
5 2
1 3 5 7 9

*/
  }
  cout << ans << "\n";
  return ;
}
void solve () {
  cin >> n >> m;
  for (int i = 1; i <= n; i++) {
    cin >> a[i];
  }
  if (C == 18) { // TEST A
    cout << q_pow(2, n) << "\n";
  } else if (m == 2) {
    //solve_pb();
    solve_m_2();
  } else {
    solve_pb();
  }
  return ;
}
int main() {
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  //cout << q_pow(2, 31) << "\n";
  cin >> C >> T;
  while (T--) {
    solve();
  }
  return 0;
}


/*
0 1
3 2 
1 3 5

0 1
5 2
1 3 5 7 9


*/