#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
const ll N=50007,B=64,INF=1e18;
ll n,q,f[B+7][N],a[N],ans[N],lg2[N],mn[18][N],mx[18][N];
ll getmin(ll l,ll r){
	ll k=lg2[r-l+1];
	return min(mn[k][l],mn[k][r-(1<<k)+1]);
}
ll getmax(ll l,ll r){
	ll k=lg2[r-l+1];
	return max(mx[k][l],mx[k][r-(1<<k)+1]);
}
void build(ll k){
	static ll q[N],tmp[N],l,r;
	l=1;r=0;
	for (int i=1;i<=n;++i){
		while(l<=r&&q[l]<i){
			++l;
		}
		if (i+k-1<=n){
			ll s=tmp[i+k-1]=a[i+k-1]-a[i-1];
			while(l<=r&&tmp[q[r]]<=s){
				--r;
			}
			q[++r]=i+k-1;
		}
		f[k][i]=tmp[q[l]];
	}
}
void solve(int l,int r,int L,int R){
	if (l==r||r-l+1<L){
		return;
	}
	int mid=l+r>>1;
	ll tmp=-INF;
	for (int i=min(r,mid+R);i>mid;--i){
		int pl=max(l-1,i-R),pr=min(mid,i-L);
		if (pl<=pr){
			tmp=max(tmp,a[i]-getmin(pl,pr));
		}
//		cout<<i<<' '<<a[i]-getmin(pl,pr)<<endl;
		ans[i]=max(ans[i],tmp);
	}
	tmp=-INF;
	for (int i=max(l,mid-R);i<=mid;++i){
		int pl=max(i+L-1,mid),pr=min(i+R-1,r);
		if (pl<=pr){
			tmp=max(tmp,getmax(pl,pr)-a[i-1]);
		}
		ans[i]=max(ans[i],tmp);
	}
	solve(l,mid,L,R);solve(mid+1,r,L,R);
}
int main(){
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for (int i=1;i<=n;++i){
		cin>>a[i];a[i]+=a[i-1];
		mn[0][i]=mx[0][i]=a[i];
	}
	for (int i=2;i<=n;++i){
		lg2[i]=lg2[i>>1]+1;
	}
	for (int k=1;k<18;++k){
		for (int i=0;i<=(n-(1<<k)+1);++i){
			mn[k][i]=min(mn[k-1][i],mn[k-1][i+(1<<k-1)]);
			mx[k][i]=max(mx[k-1][i],mx[k-1][i+(1<<k-1)]);
		}
	}
	for (int x=1;x<=B&&x<=n;++x){
		build(x);
	}
	for (int x=B-1;x;--x){
		for (int i=1;i<=n;++i){
			f[x][i]=max(f[x][i],f[x+1][i]);
		}
	}
	cin>>q; 
	ll L,R;
	while(q--){
		cin>>L>>R;
		for (int i=1;i<=n;++i){
			ans[i]=(L==1?a[i]-a[i-1]:-INF);
		}
		if (R>B){
			solve(1,n,max(L,B+1),R);
			if (L<=B){
				for (int i=1;i<=n;++i){
					ans[i]=max(ans[i],f[L][i]);
				}
			}
		}
		else{
			solve(1,n,L,R);
		}
//		for (int i=1;i<=n;++i){
//			cout<<ans[i]<<' ';
//		}
//		cout<<endl;
		ull sum=0;
		for (ull i=1;i<=n;++i){
			sum^=i*(ull)ans[i];
		}
		cout<<sum<<'\n';
	}
	return 0;
}
