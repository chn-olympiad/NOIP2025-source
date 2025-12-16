#include<bits/stdc++.h>
using namespace std;
#define ls (u<<1)
#define rs (u<<1|1)
#define ll long long
#define ull unsigned long long
const int N=5e4+100;
const ll INF=0x3f3f3f3f3f3f3f3f;
int n,q;
int lg[N],pos[20][N];
ll a[N],s[N],mx[20][N];
void presolve(){
	for(int i=2;i<=n;++i) lg[i]=lg[i>>1]+1;
	memset(mx,-0x3f,sizeof mx);
	for(int step=0;step<=lg[n];++step){
		for(int i=1;i<=n;++i){
			if(step==0){
				mx[step][i]=s[i];pos[step][i]=i;
			}else{
				if(mx[step-1][i]>mx[step-1][i+(1<<(step-1))]){
					pos[step][i]=pos[step-1][i];
					mx[step][i]=mx[step-1][i];
				}else{
					pos[step][i]=pos[step-1][i+(1<<(step-1))];
					mx[step][i]=mx[step-1][i+(1<<(step-1))];
				}
			}
		}
	}
}
int querypos(int l,int r){
	int len=lg[r-l+1];
	if(mx[len][l]<mx[len][r-(1<<len)+1]){
		return pos[len][r-(1<<len)+1];
	}else if(mx[len][l]>mx[len][r-(1<<len)+1]){
		return pos[len][l];
	}else{
		return max(pos[len][l],pos[len][r-(1<<len)+1]);
	}
}
ll anss[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;++i) cin>>a[i];
	for(int i=1;i<=n;++i) s[i]=s[i-1]+a[i];
//	for(int i=1;i<=n;++i) cout<<s[i]<<" ";cout<<'\n';
	presolve();
	cin>>q;
	while(q--){
		int L,R;cin>>L>>R;
		for(int i=1;i<=n;++i) anss[i]=-INF;
		for(int l=1;l+L-1<=n;++l){
			int al=l+L-1,ar=min(l+R-1,n);
			while(al<=ar){
				int p=querypos(al,ar);
//				modify(1,1,n,l,p,s[p]-s[l-1]);
				for(int i=l;i<=p;++i) anss[i]=max(anss[i],s[p]-s[l-1]);
				al=p+1;
			}
		}
		ull ans=0;
		for(int i=1;i<=n;++i){
			ull nwt=(ull)i*(ull)anss[i];
			ans^=nwt;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
/*
10
1 -4 8 -2 9 3 1 -5 6 10
*/