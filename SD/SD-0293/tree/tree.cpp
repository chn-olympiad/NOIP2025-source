#include<iostream>
#include<algorithm>
#include<cmath>
#include<cstring>
#include<cstdio>
#include<map>
#include<vector>
#include<set>
#include<ctime>
#include<climits>
#include<random>
#include<queue>
#define ll long long
#define pb push_back
#define mk make_pair
#define file(x) freopen(x".in","r",stdin);freopen(x".out","w",stdout);
using namespace std;
const int N=5e3+5;
const int M=2*N+5;
const int mod=998244353;
ll read(){
	ll x=0,w=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-'){w=-1;}ch=getchar();}
	while(ch<='9'&&ch>='0'){x=x*10+(ch-'0');ch=getchar();}
	return x*w;
}
int t,n,m,p[N];
map<int,int> ma;
int tot;
int main(){
	file("tree");
	t=read();
	while(t--){
		tot=0;
		ma.clear();
		n=read();m=read();
		for (int i=2;i<=n;i++){
			p[i]=read();
			if(ma[p[i]]==0) ma[p[i]]=++tot;
		}
		if(m==n-1&&tot==n-1){
			cout<<(1+n)*n/2<<"\n";
		}
		if(m==1){
			cout<<2+(n-1)<<"\n";
		}
	}
	return 0;
}
