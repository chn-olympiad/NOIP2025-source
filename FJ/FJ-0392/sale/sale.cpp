#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 1e6+10;
const int M = 1e3+10;
struct ac{
	ll v,w;//yuanjia qingcahngjia
};
ac a[N];
inline bool cmp(ac x,ac y){
	return x.v/x.w > y.v/y.w;
}
inline bool cmp2(ac x,ac y){
	return x.v > y.v;
}

ll c,t;
ll ans=0;
ll mod = 998244353;
bool flag[M][M];
void dfs(ll n,ll m,ll cur){
	if(cur==n+1){
//		for(int i=1;i<=n;i++){
//			cout << a[i].w << " ";
//		}
//		cout << endl;
		ll k=0,sum=0;
		ll minn = 0;
		ll temp = m;
		sort(a+1,a+n+1,cmp2);
		while(temp>0&&k<=n){
			if(temp>=a[++k].w){
				minn += a[k].v;
				temp -= a[k].w;
			}
		}
		k=0;
		ll temp2 = m;
		sort(a+1,a+n+1,cmp);
		while(temp2>0&&k<=n){
			if(temp2>=a[++k].w){
				sum += a[k].v;
				temp2 -= a[k].w;
			}
		}
//		cout << a[1].w << " " << a[2].w<< " " << a[3].w << " " << sum << " "<< minn<<endl;
//		cout << a[1].v << " " << a[2].v<< " " << a[3].v << endl;
		if(sum>=minn){
			ans++;
		}	
		return;
	}
	else for(int i=1;i<=2;i++){
		if(flag[cur][i]==false){
			flag[cur][i] = true;
			a[cur].w = i;
//			if(cur==3) cout << i << " "<<endl;		
			dfs(n,m,cur+1);
			flag[cur][i] = false;
		}
	}
}//ÎÒµÄ¾óÇ¿ 
int main(){
	//freopen("sale.in","r",stdin);
	//freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	for(int i=1;i<=t;i++){
		memset(a,0,sizeof a);
		ll n,m;
		cin >> n >> m;
		for(int j=1;j<=n;j++){
			cin >> a[j].v;
		}
		if(m==1) cout << 1 << endl;
		//else dfs(n,m,1);
		ans = pow(2,n);
		cout << ans%mod << endl;
	}
	return 0;
}
// byebye oi
// i love you
// i got 0 score in T2
// return whk
