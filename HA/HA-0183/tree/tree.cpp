#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const int N=8010;
const int MOD=1e9+7;
const int MAXX=2e9;
int T;
int n,m,p[N],k[N],a[N];
vector<int> c[N];
ll ans;
void kc(int x,int num,int t)
{
	num++;
	for(int i=1;i<=c[x][0];i++){
		if(c[x][i]==t) continue;
		a[c[x][i]]=max(a[c[x][i]],num);
		num++;
	}
	a[x]=max(a[x],num);
	if(x!=1) kc(p[x],a[x],x);
	else return;
}
void js()
{
	for(int i=1;i<=n;i++){
		if(a[i]==0) k[i]=1;
		else{
			if(c[i][0]==0) k[i]=0;
			else{
				int t=MAXX;
				for(int j=1;j<=c[i][0];j++) t=min(t,a[c[i][j]]);
				k[i]=t+c[i][0];
				if(a[i]==t+c[i][0]) k[i]++;
			}
		}
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	cin>>T;
	while(T--){
		cin>>n>>m;
		ans=0;
		memset(p,0,sizeof(p));
		memset(k,-1,sizeof(k));
		memset(a,0,sizeof(a));
		for(int i=1;i<N;i++) c[i].clear(),c[i].push_back(0);
		for(int i=2;i<=n;i++) cin>>p[i],c[p[i]][0]++,c[p[i]].push_back(i);
		if(m==2){
			ll mmax=-999;
			for(int i=2;i<=n;i++){
				if(p[i]==1&&c[i][0]!=0) ans+=c[i][0]+2,mmax=max(mmax,(ll)c[i][0]);
				else if(c[i][0]==0&&p[i]==1) ans+=1; 
			}
			ans+=mmax+2;
			cout<<ans<<'\n';
		}else{
			for(int i=2;i<=n;i++){
				if(c[i][0]==0){
					a[i]=0;
					kc(p[i],a[i],i);
				}
			}
			js();
			for(int i=1;i<=n;i++) ans+=k[i],cout<<k[i]<<' ';
			cout<<ans<<'\n';
		}
	}
	return 0;
}
