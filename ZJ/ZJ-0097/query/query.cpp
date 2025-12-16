#include<bits/stdc++.h>
#define il inline
using namespace std;
typedef long long ll;
const int N=5e4+5;
int n,q,a[N],L[N],R[N],Lg[N];
ll sum[N],mn[25][N],mx[25][N];
unsigned long long res[N];
vector<int>vec[N];
bool flag=1;
il int Get(int l,int r){
	int k=Lg[r-l+1];
	return min(mn[k][l],mn[k][r-(1<<k)+1]);
}
il int Get2(int l,int r){
	int k=Lg[r-l+1];
	return max(mx[k][l],mx[k][r-(1<<k)+1]);	
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) Lg[i]=log2(i);
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	for(int i=1;i<=n;i++) mn[0][i]=sum[i-1];
	for(int i=1;i<=log2(n);i++)
		for(int j=1;j+(1<<i)-1<=n;j++) mn[i][j]=min(mn[i-1][j],mn[i-1][j+(1<<(i-1))]);
	cin>>q;
	for(int i=1;i<=q;i++) cin>>L[i]>>R[i],flag&=(L[i]==R[i]);
	for(int i=1;i<=q;i++){
		unsigned long long ans=0;
		for(int j=1;j<=n;j++){
			ll mx=-1e18;
			for(int k=j;k<=min(j+R[i]-1,n);k++){
				int l=k-R[i]+1,r=k-L[i]+1;
				l=max(l,1);r=min(r,j);
				if(l>r) continue;
				mx=max(mx,sum[k]-Get(l,r));
			}
			unsigned long long tmp=mx;
			ans^=(tmp*j);
		}
		cout<<ans<<'\n';
	}
	return 0;
}
/*
4
2 4 -5 1
1
1 2
*/
