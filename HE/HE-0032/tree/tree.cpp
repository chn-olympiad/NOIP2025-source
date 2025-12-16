#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstring>
#include<queue>
#include<bitset>
#include<random>
#include<cmath>
using namespace std;
#define ll long long
#define MN 8080

int fa[MN];
bitset<10> bs[10];
bitset<555> bs2[1000];
int n,m;
int sve[MN];
int ans = 0;
void baoli(int d=1){
	if(d>n){
		for(int i = 1;i<=n;i++)bs[i].reset();
		int res = 0;
		for(int i = 1;i<=n;i++){
			int p = i;
			while(p){
				bs[p][sve[i]]=1;
				p=fa[p];
			}
		}
		for(int i = 1;i<=n;i++){
			for(int j = 0;j<=n;j++){
				if(!bs[i][j]){
					res += j;break;
				}
			}
		}
		ans = max(ans,res);
		return;
	}
	for(int i = 0;i<n;i++){
		sve[d]=i;
		baoli(d+1);
	}
}

mt19937 rrr(12354324);
#define lf double
constexpr lf T0 = 121.5,Tt = 0.0002,dt = 0.9997,kk = 0.4;

int rint(int l,int r){
	if(l==r)return l;
	int c = r-l+1;
	return (rrr()%c)+l;
}
lf r01(){
	return ((lf)rrr())/4294967296.0;
}

int jisuan(){
	for(int i = 1;i<=n;i++)bs2[i].reset();
	int res = 0;
	for(int i = 1;i<=n;i++){
		int p = i;
		while(p){
			bs2[p][sve[i]]=1;
			p=fa[p];
		}
	}
	for(int i = 1;i<=n;i++){
		for(int j = 0;j<=n;j++){
			if(!bs2[i][j]){
				res += j;break;
			}
		}
	}return res;
}

int now;
void SA(){
	now = jisuan();
	ans = max(ans,now);
	for(lf T = T0;T>Tt;T*=dt){
		int x = rint(1,n);
		int y = rint(floor(-T*kk-1),ceil(T*kk+1));
		if(sve[x]+y<0)y=-sve[x];
		if(sve[x]+y>=n)y=n-sve[x];
		int ss = sve[x];
		sve[x]=sve[x]+y;
		int re = jisuan();
		if(re>=now){
			now=re;
		}
		else{
			lf gl = exp((re-now)/T);
			if(r01()>gl){
				sve[x]=ss;
			}
			else{
				now = re;
			}
		}
		ans = max(ans,now);
	}
}
// lian 13 dou guo bu qu!!!!

void main1(){
	
	cin>>n>>m;
	for(int i = 2;i<=n;i++)cin>>fa[i];ans=0;
	if(n<=7){
		baoli();
		cout<<ans<<'\n';
	}
	else{
		//cerr<<"ajdkfjjflsjl";
		ans = 0;
		for(int i = 1;i<=n;i++){
			sve[i]=rint(0,n-i);
		}
		SA();
		SA();
		SA();
		cout<<ans<<'\n';
	}
}



int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int T;
	cin>>T;
	while(T--)main1();
	return 0;
}




