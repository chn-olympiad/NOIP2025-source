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
typedef long long LL;typedef pair<LL,LL> PII;
typedef vector<LL> vi;typedef vector<PII> vp;
typedef array<LL,3> a3;typedef vector<a3> va3;

const LL N=1e5+5;
LL n,m,a[N],b[N],ans;

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(LL i=1,x,y;i<=n;i++){
		cin>>x>>y;
		a[i]=x+y,b[i]=x;
	}
	sort(a+1,a+1+n);
	sort(b+1,b+1+n);
	ans=(m/a[1])*2;
	m%=a[1];
	int id=0;
	for(LL i=1;i<=n;i++){
		if(m>=b[i]){
			m-=b[i];
			ans++;
			id=i;
		}else{
			break;
		}
	}
	for(LL i=id+1,j,res=ans;i<=n;i=j){
		res-=2;
		m+=a[1];
		j=i;
		while(j<=n&&m>=b[j]){
			m-=b[j];
			res++;
			j++;
		}
		tmax(ans,res);
	}
	cout<<ans;
	return 0;
}
/*
permutation
builtin
random_shuffle
*/

