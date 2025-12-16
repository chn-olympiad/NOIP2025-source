#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const ll N=5e4+100,oo=1e20;
int n,q;
ll a[N],pre[N];
ll ans[N];
ull Ans;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0); 
	cin>>n;
	for(int i=1;i<=n;i++)
		cin>>a[i],pre[i]=pre[i-1]+a[i];
	cin>>q;
	for(int i=1;i<=q;i++){
		int l,r; cin>>l>>r;
		for(int j=1;j<=n;j++)
			ans[j]=-oo; 
		for(int j=1;j<=n;j++){
			for(int k=j+l-1;k<=min(j+r-1,n);k++){
				for(int h=j;h<=k;h++)
					ans[h]=max(ans[h],pre[k]-pre[j-1]);
			}
		}
		Ans=0;
		for(int j=1;j<=n;j++)
			Ans^=(ull)j*ans[j];
		cout<<Ans<<"\n";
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
