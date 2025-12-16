#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define fi first
#define sc second
#define f(i , l , r) for(int i = l;i <= r;i ++)
#define d(i , l , r) for(int i = r;i >= l;i --)
#define lowbit(x) ((x)&-(x))
#define fre(x) freopen(x".in","r",stdin);freopen(x".out","w",stdout)
using namespace std;
const int N = 10000 + 10;
int n , q , a[N] , sum[N] , ans[N] , b[N] , c[N];
int Q[N] , t , h;
void solve(int x){
    t = 1 , h = 0;
    f(i , 1 , n - x + 1)c[i] = sum[i + x - 1] - sum[i - 1];
    f(i , 1 , n){
        if(i <= n - x + 1){
			while(t <= h && c[Q[h]] < c[i])h --;
			Q[++h] = i;
		}
        if(i > x){
            if(Q[t] == i - x)t ++;
        }
        b[i] = c[Q[t]];
    }
    //cout << x << "\n";
    //f(i , 1 , n)cout << b[i] << " ";cout << "\n";
}
signed main(){
	fre("query");
    cin >> n;
    f(i , 1 , n)cin >> a[i] , sum[i] = sum[i-1] + a[i];
    cin >> q;
    f(i , 1 , q){
        int l , r;
        cin >> l >> r;
        f(j , 1 , n)ans[j] = -1e18;
        f(j , l , r){
            solve(j);
            f(k , 1 , n){
                ans[k] = max(ans[k] , b[k]);
            }
        }
        unsigned long long all = 0;
        //f(j , 1 , n)cout << ans[j] << " ";cout << "\n";
        f(j , 1 , n)all = all ^ 1ull * j * ans[j];
        cout << all << '\n';
    }
}
