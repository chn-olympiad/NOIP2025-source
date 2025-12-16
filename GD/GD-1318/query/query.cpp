#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e3+5;
int n,cnt,m,L,R,s[N],ans;
int tree[N<<2];
int ls(int x){return x<<1;}
int rs(int x){return x<<1|1;}
void update(int l,int r,int d,int p=1,int pl=1,int pr=n){
	if(l<=pl&&pr<=r){
		tree[p]=max(tree[p],d);
		return;
	}
	int mid=(pl+pr)>>1;
	if(l<=mid)update(l,r,d,ls(p),pl,mid);
	if(r>mid)update(l,r,d,rs(p),mid+1,pr);
}
int query(int x,int p=1,int pl=1,int pr=n){
	if(pl==pr)return tree[p];
	int mid=(pl+pr)>>1;
	if(x<=mid)return max(tree[p],query(x,ls(p),pl,mid));
	else return max(tree[p],query(x,rs(p),mid+1,pr));
}
void solve(){
	cin>>L>>R;
	cnt=0;
	for(int i=1;i<=4000;i++)
		tree[i]=-1e9-5;
	for(int i=0;i<=n;i++)
		for(int j=i+L;j<=min(n,i+R);j++)
			update(i+1,j,s[j]-s[i]);
	unsigned long long ans=0;
	for(int i=1;i<=n;i++)
	{
		long long ppp=query(i);
		ppp=ppp*i;
		ans^=ppp;
	}
	cout<<ans<<"\n";
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)
		cin>>s[i],s[i]+=s[i-1];
	cin>>m;
	while(m--)solve();
	return 0;
}
