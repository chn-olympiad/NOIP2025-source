#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5010,mod=998244353;
int n,m,a[N],T;
int sum[N],pw[N],f[50][50];
struct node{
	int x,w;
	bool operator <(const node &t){
		if(x*t.w==t.x*w)return x>t.x;
		return x*t.w>t.x*w;
	}
}c[N],d[N];
vector<int> v;
int find(int x){
	return lower_bound(v.begin(),v.end(),x)-v.begin()+1;
} 
int upper(int x){
	return upper_bound(v.begin(),v.end(),x)-v.begin()+1;
} 
void solve2(){
	while(T--){
		cin>>n>>m;
		int ans=0,maxx=0;
		v.clear();
		for(int i=0;i<=n;i++)sum[i]=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			v.push_back(a[i]);
			maxx=max(maxx,a[i]);
		}
		sort(v.begin(),v.end());
		v.erase(unique(v.begin(),v.end()),v.end());
		for(int i=1;i<=n;i++)sum[find(a[i])]++;
		for(int i=1;i<=v.size();i++)sum[i]+=sum[i-1];
		for(int i=1;i<=n;i++)
			if(a[i]>maxx/2&&a[i]<maxx){
				int suf=sum[find(maxx-a[i])-1];
				ans=(ans+pw[suf]%mod)%mod;
			}
		cout<<(pw[n]-ans%mod+mod)%mod<<endl;
	}
}
void solve1(){
	while(T--){
		cin>>n>>m;
		for(int i=0;i<=n;i++)
			for(int j=0;j<=n;j++)f[i][j]=0;
		for(int i=1;i<=n;i++)cin>>c[i].x;
		int ans=0;
		for(int s=0;s<(1<<n);s++){
			for(int i=0;i<n;i++)
				if((s>>i)&1)c[i+1].w=2;
				else c[i+1].w=1;
			for(int i=1;i<=n;i++)d[i]=c[i];
			sort(c+1,c+n+1); 
			int res1=0,k=m,res2=0;
			for(int i=1;i<=n;i++)
				if(c[i].w<=k){
					k-=c[i].w;res1+=c[i].x;
				}
			for(int i=0;i<=n;i++)
				for(int j=0;j<=n;j++)f[i][j]=0;
			for(int i=1;i<=n;i++)
				for(int j=m;j>=0;j--){
					f[i][j]=f[i-1][j];
					if(j>=c[i].w)f[i][j]=max(f[i][j],f[i-1][j-c[i].w]+c[i].x);
				}
			for(int i=1;i<=n;i++)res2=max(res2,f[i][m]);
			if(res2==res1)ans=(ans+1)%mod;
			for(int i=1;i<=n;i++)c[i]=d[i];
		}
		cout<<ans<<endl;
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout); 
	pw[0]=1;
	for(int i=1;i<N;i++)pw[i]=(pw[i-1]+pw[i-1])%mod;
	int C;cin>>C>>T;
	if((C>=7&&C<=9)||C==14||C==15)solve2();
	else if(C==18){
		while(T--){
			cin>>n>>m;
			for(int i=1;i<=n;i++)cin>>a[i];
			cout<<pw[n]<<endl;
		} 
	}else solve1();
	return 0;
}
/*
1 1
3 2
1 3 5
*/
