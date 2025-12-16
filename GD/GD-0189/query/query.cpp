#include<bits/stdc++.h>
using namespace std;
#define lowbit(x) (x&-x)
#define N 3010
#define ll long long
#define ull unsigned long long
#define INF 0x3f3f3f3f3f3f3f3fll
int lg[N];
ll st[12][N];
int n,q,L,R;ll a[N],s[N];
ull ans;
void assign(int l,int r,ll val){int x = lg[r - l + 1];
//	printf("assign [%d,%d] val = %lld x = %d\n",l,r,val,x);
	st[x][l] = max(st[x][l],val),st[x][r-(1<<x)+1] = max(st[x][r-(1<<x)+1],val);
}
struct st_tab{
	ll st[12][N];
	ll query(int l,int r){int x = lg[r-l+1];
		return max(st[x][l],st[x][r-(1<<x)+1]);
	}
	void init(){
		for(int gap = 1;(1<<gap) <= n;++gap){
			for(int i = 1;i + (1<<gap) - 1 <= n;++i){
				st[gap][i] = max(st[gap-1][i],st[gap-1][i+(1<<gap-1)]);
			}
		}
	}
}p[N];

int main(){
	for(int i = 2;i < N;++i)lg[i] = lg[i>>1] + 1;
	freopen("query.in","r",stdin),freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
	cin >> n;for(int i = 1;i <= n;++i)cin >> a[i],s[i] = s[i-1] + a[i];
	for(int len = 1;len <= n;++len){
		// Çå¿Õ st 
		for(int i = 1;i <= n;++i)st[0][i] = -INF;
		for(int gap = 1;(1<<gap) <= n;++gap){
			for(int i = 1;i + (1<<gap) - 1 <= n;++i){
				st[gap][i] = -INF;
			}
		}
		for(int i = len;i <= n;++i){ll val = s[i] - s[i-len];
			assign(i-len+1,i,val);
		}
		// ¸³Öµ
		for(int gap = lg[n];gap >= 1;--gap){
			for(int i = 1;i + (1<<gap) - 1 <= n;++i){
				st[gap-1][i] = max(st[gap-1][i],st[gap][i]),st[gap-1][i+(1<<gap-1)] = max(st[gap-1][i+(1<<gap-1)],st[gap][i]);
			}
		}
		for(int i = 1;i <= n;++i)p[i].st[0][len] = st[0][i];// ,printf("len = %d i = %d num = %lld\n",len,i,st[0][i]);
	}
	for(int i = 1;i <= n;++i)p[i].init();
	cin >> q;
	while(q--){cin >> L >> R;ans = 0;
		for(int i = 1;i <= n;++i){ull num = p[i].query(L,R);
//			printf("L = %d R = %d i = %d num = %llu\n",L,R,i,num);
			ans ^= i*num;
		}	
		cout << ans << '\n';
	}
	return 0;
} 
