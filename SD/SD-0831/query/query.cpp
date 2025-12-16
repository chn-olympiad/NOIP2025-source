#include<bits/stdc++.h>
#define int long long
#define forr(i,a,b) for(int i=a;i<=b;i++)
#define fi first
#define se second
#define pii pair<int,int>
#define pb push_back
using namespace std;
const int mod=998244353;
int a[50010];
int sum[50010];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);

	int n;
	scanf("%lld",&n);
	forr(i,1,n){
		scanf("%lld",&a[i]);
		cout<<"$$\n";
		sum[i]=sum[i-1]+a[i];
	}
	int q;
	scanf("%lld",&q);
	cout<<q<<'\n';
	while(q--){
		int l,r;
		cin>>l>>r;
		int ans=0;
		forr(ii,1,n){
			int ma=-1e9;
			forr(i,1,ii){
				int st=i,en=min(i+l-1,i+r-1);
				if(en<ii) continue;
//				cout<<st<<' '<<en<<'\n';
				forr(j,st,en){
					if(ma<sum[j]-sum[i-1]){
						ma=sum[j]-sum[i-1];
					}
				}
			}
			if(ii=1){
				ans=(ii*ma);
			}else{
				ans^=(ii*ma);
			}
		}
		printf("%lld\n",ans);
		
	}
	/*
4
2 4 ©\5 1
3
1 2
3 4
1 4
	*/
	return 0;
} 
