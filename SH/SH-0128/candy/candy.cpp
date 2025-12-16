#include<bits/stdc++.h>
std::ifstream fin("candy.in");
std::ofstream fout("candy.out");
using ll=long long;
//using lll=__int128;
const int maxn=1e5+10;
const ll INF=1e18l;
int n;
ll k,m,x[maxn],y[maxn],mnxy=INF,rsel[maxn],sel[maxn];
int main(){
	fin>>n>>m;
	for(int i=1;i<=n;++i){
		fin>>x[i]>>y[i];
		//ai[i]=i;
		if(x[i]+y[i]<mnxy) mnxy=x[i]+y[i];
	}
	std::sort(x+1,x+n+1);
	while(n){
		if(x[n]>mnxy) --n;
		else break;
	}
	k=m/mnxy;
	for(int i=0;i<=n;++i){
		rsel[i]=m-(k-i)*mnxy;
	}
	sel[0]=0;
	for(int i=1;i<=n;++i){
		sel[i]=sel[i-1]+x[i];
	}
	int it0=0,it1=0;
	ll ans=0,res=k*2;
	for(;it1<=n;++it1){
		for(;it0<=n&&rsel[it0]<sel[it1];++it0){
			res-=2;
		}
		if(it0<=n) if(ans<res) ans=res;
		++res;
	}
	fout<<ans<<'\n';
	return 0;
}
