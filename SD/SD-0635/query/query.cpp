#include<bits/stdc++.h>
#define umap unordered_map
#define mset multiset
#define fi first
#define se second
#define pb push_back
#define mkp make_pair
#define yes cout<<"Yes\n"
#define no cout<<"No\n"
#define tmin(a,b) (a)=min((a),(b))
#define tmax(a,b) (a)=max((a),(b))
#define all(x) (x).begin(),(x).end()
#define cout(x) cout<<fixed<<setprecision(x)

using namespace std;
typedef long long LL;typedef pair<int,int> PII;
typedef unsigned long long ULL;
typedef vector<int> vi;typedef vector<PII> vp;
typedef array<int,3> a3;typedef vector<a3> va3;

const LL N=5e4+5,Inf=1e18+7;
LL n,q,a[N],sum[N],f[N][25],lg2[N];

LL query(int l,int r){
	int s=lg2[r-l+1];
	return max(f[l][s],f[r-(1<<s)+1][s]);
}

signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n;
	lg2[1]=0;
	for(int i=2;i<=n;i++){
		lg2[i]=lg2[i>>1]+1;
	}
	memset(f,-0x3f,sizeof f);
	for(int i=1;i<=n;i++){
		cin>>a[i];
		f[i][0]=sum[i]=sum[i-1]+a[i];
	}
	for(int k=1;k<=20;k++){
		for(int i=1;i<=n-(1<<k)+1;i++){
			f[i][k]=max(f[i][k-1],f[i+(1<<(k-1))][k-1]);
		}
	}
	cin>>q;
//	if(q==1){
		for(int L,R;q--;){
			cin>>L>>R;
			ULL res=0;
			for(int i=1;i<=n;i++){
				LL ans=-Inf;
				for(int l=max(i-R+1,1),x,y;l<=i;l++){
					x=L+l-1,y=R+l-1;
					tmin(y,(int)n);
					tmax(x,i);
//					cout<<i<<" "<<l<<":"<<x<<" "<<y<<" "<<query(x,y)<<" "<<sum[l-1]<<"\n";
					tmax(ans,query(x,y)-sum[l-1]);
				}
//				cout<<i<<":"<<ans<<"\n";
				res^=((ULL)(ans*(i)));
			}
			cout<<res<<"\n";
		}
//	}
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

