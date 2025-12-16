#include<bits/stdc++.h>
//#define int long long
#define FST ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
#define endl '\n'
#define ull unsigned long long
#define ll long long
#define ls(x) (x<<1)
#define rs(x) (x<<1|1)
#define mid(l,r) ((l+r)>>1)
#define db(x) cout<<x<<endl
#define fclose buyaojiafclose
using namespace std;
const int maxn=20;
int n,m;
int a[maxn];
vector<int> e[maxn];
int dfn[maxn],siz[maxn],cnt=0;
void d2(int x,int fath){
	dfn[x]=++cnt,siz[x]=1;
	for(int ed:e[x]){
		if(ed==fath)continue;
		d2(ed,x);
		siz[x]+=siz[ed];
	}
}
int pd(){
	int tong[10],sum=0;
	for(int i=1;i<=n;i++){
		memset(tong,0,sizeof(tong));
		int l=dfn[i],r=dfn[i]+siz[i]-1;
		for(int j=1;j<=n;j++){
			if(dfn[j]>=l&&dfn[j]<=r){
				tong[a[j]]++;
			}
		}
		for(int j=0;j<=n;j++){
			if(tong[j]==0){
//				cout<<j<<endl;
				sum+=j;break;
			}
		}
	}
	return sum;
}
int ans=0;
void d(int pos){
	if(pos==n+1){
		ans=max(ans,pd());
//		for(int i=1;i<=n;i++){
//			cout<<a[i]<<" ";
//		}cout<<endl;
		return;
	}
	for(int i=0;i<n;i++){
		a[pos]=i;
		d(pos+1);
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	FST;
	int t;
	cin>>t;
	while(t--){
		ans=0;
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int z1;
			cin>>z1;
			e[z1].push_back(i);
		}
		d2(1,0);
		d(1);
		cout<<ans<<endl;
	}
		
	return 0;
}

