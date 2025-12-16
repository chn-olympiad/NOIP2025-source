#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int M = 5e3 + 5;
const int mod = 998244353;
int c, t;
int n, m;
ll _a[M];
struct node {
	int a, b, c, d, f, g, h, k, l, p;
}e[M];
struct cand {
	ll yuan;
	ll w;
	double bi;
	int num;
};
ll priz;

ll quick_pow(ll x, ll y, ll m) {
	ll ans = 1;
	while(y) {
		if(y & 1) {
			ans = ans * x % m;
		}
		x = x * x % m;
		y >>= 1;
	}
	return ans;
}

bool cmp1(cand a, cand b) {
	if(a.bi != b.bi) {
		return a.bi > b.bi;
	}
	else {
		if(a.yuan != b.yuan) {
			return a.yuan > b.yuan;
		}
		else {
			return a.num < b.num; 
		}
	}
}

bool cmp2(cand a, cand b) {
	if(a.yuan != b.yuan) {
		return a.yuan > b.yuan;
	}
	else {
		return a.w < b.w; 
	}
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> c >> t;
	if(c == 0 || c == 1 || c == 2 || c == 3 || c == 4 || c == 5) {
		while(t--) {
			ll tot = 0;
			cin >> n >> m;
			if(n == 3) {
				for(int i = 1; i <= n; i++) {
					cin >> _a[i];
				}
				ll cnt = 0;
				for(int a = 1; a <= 2; a++) {
					for(int b = 1; b <= 2; b++) {
						for(int c = 1; c <= 2; c++) {
							e[++cnt].a = a;
							e[cnt].b = b;
							e[cnt].c = c;
						}
					}
				}
				cand sum[M];
				for(int i = 1; i <= cnt; i++) {
					int a = e[i].a, b = e[i].b, c = e[i].c;
					for(int j = 1; j <= n; j++) {
						sum[j].yuan = _a[j];
						sum[j].num = j;
							if(j == 1) {
							sum[j].w = a;
						}
						if(j == 2) {
							sum[j].w = b;
						}
						if(j == 3) {
							sum[j].w = c;
						}
						sum[j].bi = (double)(sum[j].yuan / sum[j].w);
					}
					cand temp[M];
					for(int j = 1; j <= n; j++) {
						temp[j] = sum[j];
					}
					sort(sum + 1, sum + n + 1, cmp1);
					sort(temp + 1, temp + n + 1, cmp2);
					for(int j = 1; j <= n; j++) {
						if(temp[j].yuan != sum[j].yuan) {
							tot++;
							break;
						}
					}
					priz = cnt - tot;
				}
			}
			else if(n == 4) {
				for(int i = 1; i <= n; i++) {
					cin >> _a[i];
				}
				ll cnt = 0;
				for(int a = 1; a <= 2; a++) {
					for(int b = 1; b <= 2; b++) {
						for(int c = 1; c <= 2; c++) {
							for(int d = 1; d <= 2; d++) {
								e[++cnt].a = a;
								e[cnt].b = b;
								e[cnt].c = c;
								e[cnt].d = d;
							}
						}
					}
				}
				cand sum[M];
				for(int i = 1; i <= cnt; i++) {
					int a = e[i].a, b = e[i].b, c = e[i].c, d = e[i].d;
					for(int j = 1; j <= n; j++) {
						sum[j].yuan = _a[j];
						sum[j].num = j;
							if(j == 1) {
							sum[j].w = a;
						}
						if(j == 2) {
							sum[j].w = b;
						}
						if(j == 3) {
							sum[j].w = c;
						}
						if(j == 4) {
							sum[j].w = d;
						}
						sum[j].bi = (double)(sum[j].yuan / sum[j].w);
					}
					cand temp[M];
					for(int j = 1; j <= n; j++) {
						temp[j] = sum[j];
					}
					sort(sum + 1, sum + n + 1, cmp1);
					sort(temp + 1, temp + n + 1, cmp2);
					for(int j = 1; j <= n; j++) {
						if(temp[j].yuan != sum[j].yuan) {
							tot++;
							break;
						}
					}
					priz = cnt - tot;
				}
			}
			else if(n == 5) {
				for(int i = 1; i <= n; i++) {
					cin >> _a[i];
				}
				ll cnt = 0;
				for(int a = 1; a <= 2; a++) {
					for(int b = 1; b <= 2; b++) {
						for(int c = 1; c <= 2; c++) {
							for(int d = 1; d <= 2; d++) {
								for(int f = 1; f <= 2; f++) {
									e[++cnt].a = a;
									e[cnt].b = b;
									e[cnt].c = c;
									e[cnt].d = d;
									e[cnt].f = f;
								}
							}
						}
					}
				}
				cand sum[M];
				for(int i = 1; i <= cnt; i++) {
					int a = e[i].a, b = e[i].b, c = e[i].c, d = e[i].d, f = e[i].f;
					for(int j = 1; j <= n; j++) {
						sum[j].yuan = _a[j];
						sum[j].num = j;
							if(j == 1) {
							sum[j].w = a;
						}
						if(j == 2) {
							sum[j].w = b;
						}
						if(j == 3) {
							sum[j].w = c;
						}
						if(j == 4) {
							sum[j].w = d;
						}
						if(j == 5) {
							sum[j].w = f;
						}
						sum[j].bi = (double)(sum[j].yuan / sum[j].w);
					}
					cand temp[M];
					for(int j = 1; j <= n; j++) {
						temp[j] = sum[j];
					}
					sort(sum + 1, sum + n + 1, cmp1);
					sort(temp + 1, temp + n + 1, cmp2);
					for(int j = 1; j <= n; j++) {
						if(temp[j].yuan != sum[j].yuan) {
							tot++;
							break;
						}
					}
					priz = cnt - tot;
				}
			}
			else if(n == 6) {
				for(int i = 1; i <= n; i++) {
					cin >> _a[i];
				}
				ll cnt = 0;
				for(int a = 1; a <= 2; a++) {
					for(int b = 1; b <= 2; b++) {
						for(int c = 1; c <= 2; c++) {
							for(int d = 1; d <= 2; d++) {
								for(int f = 1; f <= 2; f++) {
									for(int g = 1; g <= 2; g++) {
										e[++cnt].a = a;
										e[cnt].b = b;
										e[cnt].c = c;
										e[cnt].d = d;
										e[cnt].f = f;
										e[cnt].g = g;
									}
								}
							}
						}
					}
				}
				cand sum[M];
				for(int i = 1; i <= cnt; i++) {
					int a = e[i].a, b = e[i].b, c = e[i].c, d = e[i].d, f = e[i].f, g = e[i].g;
					for(int j = 1; j <= n; j++) {
						sum[j].yuan = _a[j];
						sum[j].num = j;
							if(j == 1) {
							sum[j].w = a;
						}
						if(j == 2) {
							sum[j].w = b;
						}
						if(j == 3) {
							sum[j].w = c;
						}
						if(j == 4) {
							sum[j].w = d;
						}
						if(j == 5) {
							sum[j].w = f;
						}
						if(j == 6) {
							sum[j].w = g;
						}
						sum[j].bi = (double)(sum[j].yuan / sum[j].w);
					}
					cand temp[M];
					for(int j = 1; j <= n; j++) {
						temp[j] = sum[j];
					}
					sort(sum + 1, sum + n + 1, cmp1);
					sort(temp + 1, temp + n + 1, cmp2);
					for(int j = 1; j <= n; j++) {
						if(temp[j].yuan != sum[j].yuan) {
							tot++;
							break;
						}
					}
					priz = cnt - tot;
				}
			}
			else if(n == 7) {
				for(int i = 1; i <= n; i++) {
					cin >> _a[i];
				}
				ll cnt = 0;
				for(int a = 1; a <= 2; a++) {
					for(int b = 1; b <= 2; b++) {
						for(int c = 1; c <= 2; c++) {
							for(int d = 1; d <= 2; d++) {
								for(int f = 1; f <= 2; f++) {
									for(int g = 1; g <= 2; g++) {
										for(int h = 1; h <= 2; h++) {
											e[++cnt].a = a;
											e[cnt].b = b;
											e[cnt].c = c;
											e[cnt].d = d;
											e[cnt].f = f;
											e[cnt].g = g;
											e[cnt].h = h;
										}	
									}
								}
							}
						}
					}
				}
				cand sum[M];
				for(int i = 1; i <= cnt; i++) {
					int a = e[i].a, b = e[i].b, c = e[i].c, d = e[i].d, f = e[i].f, g = e[i].g, h = e[i].h;
					for(int j = 1; j <= n; j++) {
						sum[j].yuan = _a[j];
						sum[j].num = j;
							if(j == 1) {
							sum[j].w = a;
						}
						if(j == 2) {
							sum[j].w = b;
						}
						if(j == 3) {
							sum[j].w = c;
						}
						if(j == 4) {
							sum[j].w = d;
						}
						if(j == 5) {
							sum[j].w = f;
						}
						if(j == 6) {
							sum[j].w = g;
						}
						if(j == 7) {
							sum[j].w = h;
						}
						sum[j].bi = (double)(sum[j].yuan / sum[j].w);
					}
					cand temp[M];
					for(int j = 1; j <= n; j++) {
						temp[j] = sum[j];
					}
					sort(sum + 1, sum + n + 1, cmp1);
					sort(temp + 1, temp + n + 1, cmp2);
					for(int j = 1; j <= n; j++) {
						if(temp[j].yuan != sum[j].yuan) {
							tot++;
							break;
						}
					}
					priz = cnt - tot;
				}
			}
			else if(n == 8) {
				for(int i = 1; i <= n; i++) {
					cin >> _a[i];
				}
				ll cnt = 0;
				for(int a = 1; a <= 2; a++) {
					for(int b = 1; b <= 2; b++) {
						for(int c = 1; c <= 2; c++) {
							for(int d = 1; d <= 2; d++) {
								for(int f = 1; f <= 2; f++) {
									for(int g = 1; g <= 2; g++) {
										for(int h = 1; h <= 2; h++) {
											for(int k = 1; k <= 2; k++) {
												e[++cnt].a = a;
												e[cnt].b = b;
												e[cnt].c = c;
												e[cnt].d = d;
												e[cnt].f = f;
												e[cnt].g = g;
												e[cnt].h = h;
												e[cnt].k = k;
											}
										}	
									}
								}
							}
						}
					}
				}
				cand sum[M];
				for(int i = 1; i <= cnt; i++) {
					int a = e[i].a, b = e[i].b, c = e[i].c, d = e[i].d, f = e[i].f, g = e[i].g, h = e[i].h, k = e[i].k;
					for(int j = 1; j <= n; j++) {
						sum[j].yuan = _a[j];
						sum[j].num = j;
							if(j == 1) {
							sum[j].w = a;
						}
						if(j == 2) {
							sum[j].w = b;
						}
						if(j == 3) {
							sum[j].w = c;
						}
						if(j == 4) {
							sum[j].w = d;
						}
						if(j == 5) {
							sum[j].w = f;
						}
						if(j == 6) {
							sum[j].w = g;
						}
						if(j == 7) {
							sum[j].w = h;
						}
						if(j == 8) {
							sum[j].w = k;
						}
						sum[j].bi = (double)(sum[j].yuan / sum[j].w);
					}
					cand temp[M];
					for(int j = 1; j <= n; j++) {
						temp[j] = sum[j];
					}
					sort(sum + 1, sum + n + 1, cmp1);
					sort(temp + 1, temp + n + 1, cmp2);
					for(int j = 1; j <= n; j++) {
						if(temp[j].yuan != sum[j].yuan) {
							tot++;
							break;
						}
					}
					priz = cnt - tot;
				}
			}
			else if(n == 9) {
				for(int i = 1; i <= n; i++) {
					cin >> _a[i];
				}
				ll cnt = 0;
				for(int a = 1; a <= 2; a++) {
					for(int b = 1; b <= 2; b++) {
						for(int c = 1; c <= 2; c++) {
							for(int d = 1; d <= 2; d++) {
								for(int f = 1; f <= 2; f++) {
									for(int g = 1; g <= 2; g++) {
										for(int h = 1; h <= 2; h++) {
											for(int k = 1; k <= 2; k++) {
												for(int l = 1; l <= 2; l++) {
													e[++cnt].a = a;
													e[cnt].b = b;
													e[cnt].c = c;
													e[cnt].d = d;
													e[cnt].f = f;
													e[cnt].g = g;
													e[cnt].h = h;
													e[cnt].k = k;
													e[cnt].l = l;
												}
											}
										}	
									}
								}
							}
						}
					}
				}
				cand sum[M];
				for(int i = 1; i <= cnt; i++) {
					int a = e[i].a, b = e[i].b, c = e[i].c, d = e[i].d, f = e[i].f, g = e[i].g, h = e[i].h, k = e[i].k, l = e[i].l;
					for(int j = 1; j <= n; j++) {
						sum[j].yuan = _a[j];
						sum[j].num = j;
							if(j == 1) {
							sum[j].w = a;
						}
						if(j == 2) {
							sum[j].w = b;
						}
						if(j == 3) {
							sum[j].w = c;
						}
						if(j == 4) {
							sum[j].w = d;
						}
						if(j == 5) {
							sum[j].w = f;
						}
						if(j == 6) {
							sum[j].w = g;
						}
						if(j == 7) {
							sum[j].w = h;
						}
						if(j == 8) {
							sum[j].w = k;
						}
						if(j == 9) {
							sum[j].w = l;
						}
						sum[j].bi = (double)(sum[j].yuan / sum[j].w);
					}
					cand temp[M];
					for(int j = 1; j <= n; j++) {
						temp[j] = sum[j];
					}
					sort(sum + 1, sum + n + 1, cmp1);
					sort(temp + 1, temp + n + 1, cmp2);
					for(int j = 1; j <= n; j++) {
						if(temp[j].yuan != sum[j].yuan) {
							tot++;
							break;
						}
					}
					priz = cnt - tot;
				}
			}
			else if(n == 10) {
				for(int i = 1; i <= n; i++) {
					cin >> _a[i];
				}
				ll cnt = 0;
				for(int a = 1; a <= 2; a++) {
					for(int b = 1; b <= 2; b++) {
						for(int c = 1; c <= 2; c++) {
							for(int d = 1; d <= 2; d++) {
								for(int f = 1; f <= 2; f++) {
									for(int g = 1; g <= 2; g++) {
										for(int h = 1; h <= 2; h++) {
											for(int k = 1; k <= 2; k++) {
												for(int l = 1; l <= 2; l++) {
													for(int p = 1; p <= 2; p++) {
														e[++cnt].a = a;
														e[cnt].b = b;
														e[cnt].c = c;
														e[cnt].d = d;
														e[cnt].f = f;
														e[cnt].g = g;
														e[cnt].h = h;
														e[cnt].k = k;
														e[cnt].l = l;
														e[cnt].p = p;
													}	
												}
											}
										}	
									}
								}
							}
						}
					}
				}
				cand sum[M];
				for(int i = 1; i <= cnt; i++) {
					int a = e[i].a, b = e[i].b, c = e[i].c, d = e[i].d, f = e[i].f, g = e[i].g, h = e[i].h, k = e[i].k, l = e[i].l, p = e[i].p;
					for(int j = 1; j <= n; j++) {
						sum[j].yuan = _a[j];
						sum[j].num = j;
							if(j == 1) {
							sum[j].w = a;
						}
						if(j == 2) {
							sum[j].w = b;
						}
						if(j == 3) {
							sum[j].w = c;
						}
						if(j == 4) {
							sum[j].w = d;
						}
						if(j == 5) {
							sum[j].w = f;
						}
						if(j == 6) {
							sum[j].w = g;
						}
						if(j == 7) {
							sum[j].w = h;
						}
						if(j == 8) {
							sum[j].w = k;
						}
						if(j == 9) {
							sum[j].w = l;
						}
						if(j == 10) {
							sum[j].w = p;
						}
						sum[j].bi = (double)(sum[j].yuan / sum[j].w);
					}
					cand temp[M];
					for(int j = 1; j <= n; j++) {
						temp[j] = sum[j];
					}
					sort(sum + 1, sum + n + 1, cmp1);
					sort(temp + 1, temp + n + 1, cmp2);
					for(int j = 1; j <= n; j++) {
						if(temp[j].yuan != sum[j].yuan) {
							tot++;
							break;
						}
					}
					priz = cnt - tot;
				}
			}
		}
	}
	else if(c == 18) {
		cout << quick_pow(2, n, mod) % mod << '\n';
		return 0;
	}
	cout << priz % mod << '\n';
	return 0;
}
