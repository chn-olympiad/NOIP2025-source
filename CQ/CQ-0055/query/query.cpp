#include<bits/stdc++.h>
#define ull unsigned long long
#define ll long long
using namespace std;
const int N=1e5+5;
int n;
int a[N];
ll s[N],f[20][N];
inline ll gt(int l,int r){
	int k=__lg(r-l+1);
	return max(f[k][l],f[k][r-(1<<k)+1]);
}
int main(){ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
//	freopen("query1.in","r",stdin);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i],f[0][i]=s[i];
	for(int i=1;i<=__lg(n);i++)for(int j=1;j+(1<<i)-1<=n;j++)f[i][j]=max(f[i-1][j],f[i-1][j+(1<<i-1)]);
	int q;cin>>q;
	while(q--){int l,r;cin>>l>>r;
		ull ans=0;
		for(int i=1;i<=n;i++){
			ll now=-1e18;
			for(int L=1;L<=i;L++){
				int R=max(L+l-1,i),li=min(n,L+r-1);
				if(R<=li){
//					cout<<"SDF SD FDS"<<i<<" "<<L<<" "<<gt(R,li)<<" "<<s[L-1]<<endl;
					now=max(now,gt(R,li)-s[L-1]);
				}
			}
//			cout<<i<<" "<<now<<" "<<((ull)i*now)<<endl;
			ans^=(ull)((ll)i*now);
//			cout<<ans<<endl;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
