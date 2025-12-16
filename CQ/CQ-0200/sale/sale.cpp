#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
int maxn,num;
int c,t;
const int N=5e3+5,mod=998244353;
struct node{
	int a;
	int w;
	double kd;
	bool operator < (const node &x)const{
		if(kd == x.kd)
			return a > x.a;
		return kd > x.kd;
	}
}g[N];	
bool check(int str){
	int sum=0,maxn=0,mm=0;
	for(int i=0;i<(1<<n);i++){
		for(int j=0;j<n;j++){
			if((i>>j)&1){
				sum+=g[i].a;
				mm+=g[i].w;
			}
			if(mm>m)
				break ;
		}
		if(mm>m)
			continue ;
		if(maxn<sum)
			maxn=sum;
	}
	return maxn==str;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
	memset(g,0,sizeof(g));
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>g[i].a;
	for(int i=0;i<(1<<n);i++){
		int s=m,sum=0;
		for(int j=0;j<n;j++){
			g[j+1].kd=double(double(g[j+1].a)/double(((i>>j)&1)+1));
			g[j+1].w=((i>>j)&1)+1;
		}
		sort(g+1,g+n+1);
		for(int j=1;j<=n;j++){
			if(s>=g[j].w){
				s-=g[j].w;
				sum+=g[j].a;
			}
		}
		if(check(sum)){
			num++;
		}
	}
	cout<<num%mod<<endl;
}
	return 0;
}
/*
0 1
3 2
1 3 5

*/
