bool stp;
#include<bits/stdc++.h>
using namespace std;
using ll=long long;
using uint=unsigned long long; 
int n,q,a[(int)5e5];
ll s[(int)5e5];
int rt;
struct Seg{
	int cnt;
	#define mid ((l+r)>>1)
	ll laz[(int)2e7];
	int ls[(int)2e7],rs[(int)2e7];
	void change(int &i,int l,int r,int x,int y,ll k){
		if(!i)i=++cnt,laz[i]=-5e9,ls[i]=rs[i]=0;
		if(x<=l&&y>=r)return laz[i]=max(laz[i],k),void();
		if(x<=mid)change(ls[i],l,mid,x,y,k);
		if(y>mid)change(rs[i],mid+1,r,x,y,k);
	}
	ll get(int i,int l,int r,int x){
		if(!i)return -5e9;if(l==r)return laz[i];
		return max(laz[i],x<=mid?get(ls[i],l,mid,x):get(rs[i],mid+1,r,x));
	}
}T;
bool edp;
uint ans;
ll A[(int)5e5];
int main(){
//	cerr<<(&edp-&stp)*1.0/1024/1024<<'\n';
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("query.in","r",stdin),freopen("query.out","w",stdout);
	cin>>n;for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
	cin>>q;
//	if(q<=1||(n>=3e4&&q>512)){
		for(int i=1,L,R;i<=q;i++){
			cin>>L>>R;ans=0;
			for(int j=1;j<=n;j++){
				for(int len=L;len<=min(R,n-j+1);len++){				
					ll sum=s[j+len-1]-s[j-1];
					T.change(rt,1,n,j,j+len-1,sum);
				}uint x=T.get(rt,1,n,j);
				ans^=x*(uint)j;
			}cout<<ans<<'\n';
			rt=0;T.cnt=0;
		}
//	}
}
