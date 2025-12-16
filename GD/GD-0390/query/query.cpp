#include<bits/stdc++.h>
using namespace std;
#define ll long long 
#define fir first
#define sec second
#define pii pair<int,int>
const int N=5e4+7;
const int inf=0x3f3f3f3f;
const int mod=1e9+7;

void inputtt(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
}

int n;

int a[N];
ll ans[N<<2];

inline int ls(int x){
	return x<<1;
}inline int rs(int x){
	return x<<1|1;
}
void push_up(int x){
	ans[x]=ans[ls(x)]+ans[rs(x)]; 
}

void build(int x,int l,int r){
	if(l==r){
		ans[x]=a[l];
		return;
	}
	
	int mid=l+r>>1;
	build(ls(x),l,mid);
	build(rs(x),mid+1,r);
	push_up(x);
}

ll query(int x,int l,int r,int nl,int nr){
	if(nl<=l&&r<=nr){
		return ans[x];
	}
	
	int mid=l+r>>1;
	ll res=0;
	if(nl<=mid)res+=query(ls(x),l,mid,nl,nr);
	if(mid<nr)res+=query(rs(x),mid+1,r,nl,nr);
	return res;
	
}

int main(){
	
	inputtt();
	
	cin>>n;
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]); 
	}
	int q;
	cin>>q;
	for(int rp=1;rp<=q;rp++){
		int l,r;
		scanf("%d%d",&l,&r);
		
		unsigned ll ans=0;
		
		for(int i=1;i<=n;i++){
			ll maxx=0;
			for(int j=1;j<=i;j++){
				for(int k=i;k<=n;k++){
					if(k-j+1>=l&&k-j+1<=r)maxx=max(maxx,query(1,1,n,j,k));
//					cout<<query(1,1,n,j,k)<<endl;
				}
			} 
//			cout<<maxx<<endl;
			ans^=(unsigned long long)i*maxx;
		}
		cout<<ans<<endl;
		
	}
	
	


	
	return 0;
} 
/*
4
2 4 -5 1
3
1 2
3 4
1 4

*/
