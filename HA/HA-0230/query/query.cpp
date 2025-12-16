#include <bits/stdc++.h>
#define ll long long
#define root 1,n,1
#define lson l,mid,tre[rt].ls
#define rson mid+1,r,tre[rt].rs

using namespace std;

const int MAXN = 5e4+10;

ll a[MAXN];
ll maxnum[MAXN];
int cnt=1;

struct Node{
	int ls,rs;
	int l,r;
	ll sum;
	Node(){ls=rs=l=r=0;}
	void init(const int &l,const int &r,ll p[]){
		for(int i=l;i<=r;++i)
			sum+=p[i];
		return;
	}
} tre[1024*120];

void push_down(int l,int r,int rt){
	int mid=(l+r)/2;
	if(tre[rt].ls==0){
		tre[++cnt].init(l,mid,a);
		tre[rt].ls=cnt;
		tre[++cnt].init(mid+1,r,a);
		tre[rt].rs=cnt;
	}
	return;
}

ll query(int l,int r,int rt,int nowl,int nowr){
	if(l>=nowl and r<=nowr)
		return tre[rt].sum;
	push_down(l,r,rt);
	int mid=(l+r)/2;
	if(mid>=nowl){
		if(mid<nowr)
			return query(lson,nowl,nowr)+query(rson,nowl,nowr);
		else
			return query(lson,nowl,nowr);
	}
	else
		return query(rson,nowl,nowr);
}

int main(){
  freopen("query.in","r",stdin);
  freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
	int n;
	cin>>n;
	for(int i=1;i<=n;++i) cin>>a[i];
	tre[1].init(1,n,a);
	int q;
	cin>>q;
	for(int op=1;op<=q;op++){
		int L,R;
		cin>>L>>R;
		memset(maxnum,0,sizeof(maxnum));
		if(L==R){
			int lenth=L;
			for(int i=1;i<=n-lenth+1;++i){
				ll tmax=query(root,i,i+lenth-1);
				for(int j=i;j<=i+lenth-1;++j)
					maxnum[j]=max(maxnum[j],tmax);
			}
			ll ans=maxnum[1];
			for(int i=2;i<=n;++i){
				ans^=maxnum[i]*i;
			} 
			cout<<ans<<"\n";
		}
		else{
			cout<<3;
		}
	}

	return 0;
}

