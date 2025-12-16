#include <bits/stdc++.h>

#define rep(i, l, r) for (int i = l; i <= r; i++)
#define per(i, l, r) for (int i = r; i >= l; i--)

using namespace std;

const int N = 8005;

vector<int> e[N];

int n, m, p[N], dp[365][365][365], mx[365][365][365], pc[365];

void dfs(int x, int fa) {
    if (e[x].size() == 0) {
        dp[x][1][0] = 1;
        dp[x][0][1] = 0;
        
        rep (i, 0, n) {
        	rep(j, 0, n) {
        		mx[x][i][j] = dp[x][i][j];
			}
		}

        rep (i, 1, n) {
            rep (j, 0, n) {
                mx[x][i][j] = max(mx[x][i][j], mx[x][i - 1][j]);
            }
        }

        return;
    }

    for (auto i : e[x]) {
        dfs(i, x);
    }

    rep (i, 0, n) {
        for (auto j : e[x]) {
            rep (k, 0, n + 1) {
                pc[k] = -1e9;
            }

            pc[0] = 0;

            for (auto k : e[x]) {
                if (j == k) {
                    rep (t, 0, n) {
                        if (dp[j][i][t] >= 0) {
                            per (l, t, n) {
                                pc[l] = max(pc[l], pc[l - t] + dp[j][i][t]);
                            }
                        }
                    }
                } else {
                    rep (t, 0, n) {
                        if (mx[j][i][t] >= 0 && dp[j][i][t] >= 0) {
                            per (l, t, n) {
                                pc[l] = max(pc[l], pc[l - t] + mx[j][i][t]);
                            }
                        }
                    }
                }
            }
            
//            if (x == 2 && i == 5) {
//            	cout << "!!!" << '\n';
//            	
//            	rep (k, 0, n) {
//            		cout << pc[k] << " ";
//				}
//				cout << '\n';
//			}

            rep (k, 1, n) {
                dp[x][i][k + 1] = max(dp[x][i][k + 1], pc[k] + i);
            }
        }
    }
    
//    cout << "! " << x << '\n';
//    
//    rep (i, 0, n) {
//    	rep (j, 0, n) {
//    		cout << dp[x][i][j] << " ";
//		}
//		
//		cout << '\n';
//	}

    rep (i, 0, n) {
        rep (j, 1, n - i) {
            rep (k, j, n) {
                dp[x][i + j][k - j] = max(dp[x][i + j][k - j], dp[x][i][k] + j);
            }
        }
    }

    rep (i, 0, n) {
        per (j, 0, n - 1) {
            dp[x][i][j] = max(dp[x][i][j], dp[x][i][j + 1]);
        }
    }
        
    rep (i, 0, n) {
    	rep(j, 0, n) {
    		mx[x][i][j] = dp[x][i][j];
		}
	}
    rep (i, 1, n) {
        rep (j, 0, n) {
            mx[x][i][j] = max(mx[x][i][j], mx[x][i - 1][j]);
        }
    }
    
//    cout << "! " << x << '\n';
//    
//    rep (i, 0, n) {
//    	rep (j, 0, n) {
//    		cout << dp[x][i][j] << " ";
//		}
//		
//		cout << '\n';
//	}
//
//    
//    cout << "! " << x << '\n';
//    
//    rep (i, 0, n) {
//    	rep (j, 0, n) {
//    		cout << mx[x][i][j] << " ";
//		}
//		
//		cout << '\n';
//	}
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
//	freopen("tree.ans", "w", stdout);

	ios::sync_with_stdio(false);
	cin.tie(0);

    int T;
    cin >> T;

    while (T--) {
        cin >> n >> m;

        rep (i, 0, n + 1) {
            rep (j, 0, n + 1) {
                rep (k, 0, n + 1) {
                    dp[i][j][k] = mx[i][j][k] = -1e9;
                }
            }
        }
        
        rep (i, 1, n) {
        	e[i].clear();
		}

        rep (i, 2, n) {
            cin >> p[i];
            e[p[i]].push_back(i);
        }

        dfs(1, 0);

        int ans = 0;

        rep (i, 0, n) {
            ans = max(ans, dp[1][i][0]);
        }

        cout << ans << '\n';
    }

    return 0;
}
