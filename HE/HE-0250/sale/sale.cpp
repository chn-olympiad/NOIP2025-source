#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const ull MOD=998244353;
const int MXN=5005;
int c,T,n;
ull m,a[MXN];
pair<ull,int>b[MXN];
ull qpow(ull a,ull b){
	ull res=1;
	while(b){
		if(b&1)res=(res*a)%MOD;
		a=(a*a)%MOD;
		b>>=1;
	}
	return res;
}
void solve_sp_A(){
	cout<<qpow(2,n)<<'\n';
}
bool check(ull sta){
	for(int i=0;i<n;i++){
		b[i].first=(sta&(1<<i))?a[i]*2:a[i];
		b[i].second=i;
	}
	sort(b,b+n);
	ull lst1=0,_m=m;
	for(int i=0;i<n;i++){
		if(!_m){
			//cerr<<sta<<'\n';
			return true;
		}
		int u=b[i].second;
		if(sta&(1<<u))lst1=a[u],_m--;
		else{
			if(_m==1){
				ull nxt1=0;
				for(int j=i+1;j<n;j++){
					int u1=b[j].second;
					if(sta&(1<<u1)){
						nxt1=a[u1];
						break;
					}
				}
				//if(lst1+nxt1>=a[u])cerr<<sta<<'\n';
				return lst1+nxt1>=a[u];
			}
			else _m-=2;
		}
	}
	return true;
}
void solve_force(){
	ull res=0;
	for(ull sta=0;sta<(1<<n);sta++)res+=check(sta);
	cout<<res<<'\n';
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i=0;i<n;i++)cin>>a[i];
		if(n<=40)solve_force();
		else solve_sp_A();
	}
	return 0;
}
