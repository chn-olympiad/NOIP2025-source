#include<bits/stdc++.h>
#define int long long
using namespace std;
using ull=unsigned long long;
using Pair=pair<int,int>;
constexpr int N=2e5+5,MAX=0x3fff'ffff'ffff'ffff;
template<typename T> ostream& operator<<(ostream &os,const vector<T> &vec){
	os<<'[';
	for(auto it=vec.begin();it!=vec.end();it++) (it==vec.begin()?os:os<<',')<<*it;
	return os<<']';
}
class ST{
	int f[21][N];
	public:
	int query(int l,int r){
		assert(l<=r); int x=__lg(r-l+1);
		return min(f[x][l],f[x][r-(1<<x)+1]);
	}
	void Init(int n,const int a[]){
		for(int i=0;i<=n;i++) f[0][i]=a[i];
		for(int j=1;j<=20;j++) for(int i=0;i+(1<<j)-1<=n;i++) f[j][i]=min(f[j-1][i],f[j-1][i+(1<<(j-1))]);
	}
}T;
int n,q,a[N],S[N];
int segL[N],segR[N],ansL[N],ansR[N],ansM[N];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],S[i]=S[i-1]+a[i];
	T.Init(n,S); cin>>q;
	for(int i=1;i<=q;i++){
		int L,R; cin>>L>>R;
		ull ans=0;
		for(int j=1;j<=n;j++){
			int tmp=-MAX;
			for(int r=j;r<=min(n,j+R-1);r++){
				int l_min=max(0ll,r-R),l_max=(min(j-1,r-L));
				if(l_min<=l_max) tmp=max(tmp,S[r]-T.query(l_min,l_max));
			}
			ans^=ull(j)*ull(tmp);
		}
		cout<<ans<<'\n';
	}
}